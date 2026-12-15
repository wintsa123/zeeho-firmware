// 功能：将调用转交给 xmlCharInRange。
// 名称：xmlUCSIsCatSm
// 地址：0xa7984
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlUCSIsCatSm(undefined4 param_1)

{
  xmlCharInRange(param_1,&DAT_000f6924);
  return;
}
