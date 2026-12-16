// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0007c370
// 地址：0x7c370
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007c370(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  memset((void *)param_1[5],0,param_1[2] * param_1[3]);
  return;
}
