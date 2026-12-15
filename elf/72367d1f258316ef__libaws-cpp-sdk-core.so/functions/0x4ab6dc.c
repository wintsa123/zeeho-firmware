// 功能：调用 memset 按字节填充内存。
// 名称：FUN_004ab6dc
// 地址：0x4ab6dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004ab6dc(int param_1)

{
  memset((void *)(param_1 + 0x24),1,8);
  return 0;
}
