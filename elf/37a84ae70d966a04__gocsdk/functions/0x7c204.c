// 功能：调用 memset 按字节填充内存。
// 名称：FUN_0007c204
// 地址：0x7c204
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007c204(int param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  memset(*(void **)(param_1 + 0x38),0,*(int *)(param_1 + 0x28) << 2);
  FUN_0007bdb8(param_1,0);
  return;
}
