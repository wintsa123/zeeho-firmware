// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0006ad70
// 地址：0x6ad70
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006ad70(undefined4 *param_1)

{
  memset(param_1 + 4,0,0x268);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa3] = 0;
  return;
}
