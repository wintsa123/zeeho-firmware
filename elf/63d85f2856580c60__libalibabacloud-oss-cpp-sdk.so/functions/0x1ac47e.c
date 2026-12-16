// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x1ac47e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool std::TEMPNAMEPLACEHOLDERVALUE(std::pair<std::__cxx11::string const, std::__cxx11::string >
   const&, std::pair<std::__cxx11::string const, std::__cxx11::string > const&) */

bool std::operator==(pair *param_1,pair *param_2)

{
  int iVar1;
  bool bVar2;

  iVar1 = operator==((string *)param_1,(string *)param_2);
  if ((iVar1 == 0) ||
     (iVar1 = operator==((string *)(param_1 + 0x18),(string *)(param_2 + 0x18)), iVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
