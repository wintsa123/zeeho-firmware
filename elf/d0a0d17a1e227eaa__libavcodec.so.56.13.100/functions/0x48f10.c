// 功能：将调用转交给 FUN_00048eb8。
// 名称：FUN_00048f10
// 地址：0x48f10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00048f10(uint param_1)

{
  FUN_00048eb8(*(undefined4 *)(&DAT_005bdcf4 + param_1 * 4),1 << (param_1 & 0xff));
  return;
}
