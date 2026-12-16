// 功能：返回表达式 *(undefined4 *)(*(int *)(param_1 + 4) + 8) 的值。
// 名称：FUN_4189866a
// 地址：0x4189866a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4189866a(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 4) + 8);
}
