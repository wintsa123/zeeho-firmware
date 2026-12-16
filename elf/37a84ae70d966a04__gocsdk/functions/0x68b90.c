// 功能：调用 memset 按字节填充内存。
// 名称：FUN_00068b90
// 地址：0x68b90
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00068b90(void *param_1,undefined4 param_2)

{
  memset(param_1,0,0x500);
  *(undefined4 *)((int)param_1 + 0x500) = 0;
  *(undefined4 *)((int)param_1 + 0x504) = param_2;
  memset((void *)((int)param_1 + 0x508),0,0x640);
  *(undefined4 *)((int)param_1 + 0xb48) = 0;
  *(undefined4 *)((int)param_1 + 0xb4c) = 0;
  return;
}
