// 功能：返回表达式 *(undefined4 *)(param_1 + param_2 * 4 + *(int *)(param_1 + 8)) 的值。
// 名称：FUN_4159117c
// 地址：0x4159117c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159117c(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 4 + *(int *)(param_1 + 8));
}
