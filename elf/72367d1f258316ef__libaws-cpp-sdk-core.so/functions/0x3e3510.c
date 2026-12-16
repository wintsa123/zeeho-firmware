// 功能：析构 SsoSessionPropertyAccessFunctions 对象。
// 名称：~SsoSessionPropertyAccessFunctions
// 地址：0x3e3510
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::SsoSessionPropertyAccessFunctions::~SsoSessionPropertyAccessFunctions() */

SsoSessionPropertyAccessFunctions * __thiscall
Aws::Config::SsoSessionPropertyAccessFunctions::~SsoSessionPropertyAccessFunctions
          (SsoSessionPropertyAccessFunctions *this)

{
  std::function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)>::~function
            ((function<std::__cxx11::string_const&(Aws::Config::Profile::SsoSession_const&)> *)
             (this + 0x14));
  std::function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)>::~function
            ((function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)> *)
             (this + 4));
  return this;
}
