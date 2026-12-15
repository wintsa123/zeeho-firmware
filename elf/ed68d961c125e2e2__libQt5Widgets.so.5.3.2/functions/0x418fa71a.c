// 功能：通过表中偏移 0x5c 处的函数指针转发调用。
// 名称：FUN_418fa71a
// 地址：0x418fa71a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418fa71a(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x5c))();
  return;
}
