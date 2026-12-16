// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00044cc0
// 地址：0x44cc0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00044cc0(int param_1,int param_2)

{
  memcpy((void *)(*(int *)(param_1 + 8) + 0x103c),(void *)(*(int *)(param_2 + 8) + 0x103c),0x360);
  memcpy((void *)(*(int *)(param_1 + 8) + 0x139c),(void *)(*(int *)(param_2 + 8) + 0x139c),0x360);
  return;
}
