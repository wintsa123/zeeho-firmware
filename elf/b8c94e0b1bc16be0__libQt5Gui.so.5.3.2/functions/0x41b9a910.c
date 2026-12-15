// 功能：调用 memset 按字节填充内存。
// 名称：FUN_41b9a910
// 地址：0x41b9a910
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9a910(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0x40;
  FUN_41b9c5ba();
  memset(*(void **)(param_1 + 0x38),0,0x400);
  return;
}
