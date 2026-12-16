// 功能：通过过程链接表转发对 std::find_if 的调用。
// 名称：find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::{lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)#1}>
// 地址：0x2ff4b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SsoSessionPropertyAccessFunctions *
std::
find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
          (void)

{
  SsoSessionPropertyAccessFunctions *pSVar1;

  pSVar1 = find_if<Aws::Config::SsoSessionPropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>(Aws::Config::SsoSessionPropertyAccessFunctions_const(&)[2u],std::__cxx11::string_const&)::_lambda(Aws::Config::SsoSessionPropertyAccessFunctions_const&)_1_>
                     ();
  return pSVar1;
}
