// 功能：profile 属性访问函数表查找 lambda：比较表项的属性名与待查名称是否相等。
// 名称：operator()
// 地址：0x3b2268
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,
   10u>(Aws::Config::ProfilePropertyAccessFunctions const (&) [10u], std::__cxx11::string
   const&)::{lambda(Aws::Config::ProfilePropertyAccessFunctions
   const&)#1}::TEMPNAMEPLACEHOLDERVALUE(Aws::Config::ProfilePropertyAccessFunctions const&) const */

bool __thiscall
Aws::Config::
FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>(Aws::Config::ProfilePropertyAccessFunctions_const(&)[10u],std::__cxx11::string_const&)
::{lambda(Aws::Config::ProfilePropertyAccessFunctions_const&)#1}::operator()
          (_lambda_Aws__Config__ProfilePropertyAccessFunctions_const___1_ *this,
          ProfilePropertyAccessFunctions *param_1)

{
  bool bVar1;

  bVar1 = std::operator==(*(string **)this,*(char **)param_1);
  return bVar1;
}
