// 功能：若指针非空则通过虚表析构槽删除该对象（监听器/环境对象删除器）。
// 名称：FUN_000b819e
// 地址：0xb819e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_000b819e(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))(param_1);
  }
  return;
}
