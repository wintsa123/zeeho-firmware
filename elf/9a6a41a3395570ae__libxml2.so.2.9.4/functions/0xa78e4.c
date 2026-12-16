// 功能：将调用转交给 xmlCharInRange。
// 名称：xmlUCSIsCatNd
// 地址：0xa78e4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlUCSIsCatNd(undefined4 param_1)

{
  xmlCharInRange(param_1,&DAT_000f6884);
  return;
}
