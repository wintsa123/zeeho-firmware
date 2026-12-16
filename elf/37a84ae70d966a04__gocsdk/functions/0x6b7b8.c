// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0006b7b8
// 地址：0x6b7b8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006b7b8(undefined4 *param_1)

{
  memset((void *)param_1[1],0,param_1[2] << 2);
  memset((void *)*param_1,0,param_1[2] << 2);
  return;
}
