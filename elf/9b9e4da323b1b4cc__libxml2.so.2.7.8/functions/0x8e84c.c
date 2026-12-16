// 功能：将调用转交给 xmlCharInRange。
// 名称：xmlUCSIsCatMn
// 地址：0x8e84c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlUCSIsCatMn(undefined4 param_1)

{
  xmlCharInRange(param_1,&DAT_000d67a4);
  return;
}
