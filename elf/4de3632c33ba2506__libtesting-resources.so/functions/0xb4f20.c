// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：FUN_000b4f20
// 地址：0xb4f20
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b4f20(int *param_1)

{
  (**(code **)(*param_1 + 8))(param_1);
  return;
}
