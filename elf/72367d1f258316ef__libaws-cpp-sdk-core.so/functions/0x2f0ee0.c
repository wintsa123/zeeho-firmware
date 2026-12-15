// 功能：通过过程链接表转发对 std::find_if 的调用。
// 名称：find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}>
// 地址：0x2f0ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ProfilePropertyAccessFunctions *
std::
find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
          (void)

{
  ProfilePropertyAccessFunctions *pPVar1;

  pPVar1 = find_if<Aws::Config::ProfilePropertyAccessFunctions_const*,Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)::_lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)_1_>
                     ();
  return pPVar1;
}
