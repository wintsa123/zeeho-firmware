// 功能：将调用转交给 xmlCharInRange。
// 名称：xmlUCSIsCatLt
// 地址：0x8e80c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlUCSIsCatLt(undefined4 param_1)

{
  xmlCharInRange(param_1,&DAT_000d6764);
  return;
}
