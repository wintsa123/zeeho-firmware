// 功能：将调用转交给 xmlCharInRange。
// 名称：xmlUCSIsCatLu
// 地址：0xa7894
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlUCSIsCatLu(undefined4 param_1)

{
  xmlCharInRange(param_1,&DAT_000f6834);
  return;
}
