// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_0006c6f8
// 地址：0x6c6f8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006c6f8(int param_1)

{
  memcpy((void *)(param_1 + 0x800),(void *)(param_1 + 0xf80),0x140);
  *(undefined4 *)(param_1 + 0x10c0) = 0x50;
  return;
}
