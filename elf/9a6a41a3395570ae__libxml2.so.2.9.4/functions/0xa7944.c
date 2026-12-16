// 功能：将调用转交给 xmlCharInRange。
// 名称：xmlUCSIsCatPs
// 地址：0xa7944
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlUCSIsCatPs(undefined4 param_1)

{
  xmlCharInRange(param_1,&DAT_000f68e4);
  return;
}
