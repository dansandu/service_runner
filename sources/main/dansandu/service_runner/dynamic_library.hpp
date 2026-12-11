#pragma once

#include "dansandu/journey/exception.hpp"
#include "dansandu/service_runner/library_export.hpp"

#include <memory>
#include <string>

namespace dansandu::service_runner::dynamic_library
{

class CannotLoadLibraryException : public dansandu::journey::exception::WideException
{
public:
    using WideException::WideException;
};

class DANSANDU_SERVICE_RUNNER_EXPORT DynamicLibrary
{
public:
    DynamicLibrary(const DynamicLibrary&) = delete;
    DynamicLibrary& operator=(const DynamicLibrary&) = delete;

    DynamicLibrary(DynamicLibrary&&) noexcept = default;
    DynamicLibrary& operator=(DynamicLibrary&&) noexcept = default;

    DynamicLibrary();

    explicit DynamicLibrary(const std::string& filePath);

private:
    using DeleterType = void (*)(void*);

    std::unique_ptr<void, DeleterType> implementation_;
};

}
