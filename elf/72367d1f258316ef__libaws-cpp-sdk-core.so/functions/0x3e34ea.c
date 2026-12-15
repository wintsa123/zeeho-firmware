// 功能：析构 ProfilePropertyAccessFunctions 对象。
// 名称：~ProfilePropertyAccessFunctions
// 地址：0x3e34ea
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::ProfilePropertyAccessFunctions::~ProfilePropertyAccessFunctions() */

ProfilePropertyAccessFunctions * __thiscall
Aws::Config::ProfilePropertyAccessFunctions::~ProfilePropertyAccessFunctions
          (ProfilePropertyAccessFunctions *this)

{
  std::function<std::__cxx11::string_const&(Aws::Config::Profile_const&)>::~function
            ((function<std::__cxx11::string_const&(Aws::Config::Profile_const&)> *)(this + 0x14));
  std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::~function
            ((function<void(Aws::Config::Profile&,std::__cxx11::string_const&)> *)(this + 4));
  return this;
}
