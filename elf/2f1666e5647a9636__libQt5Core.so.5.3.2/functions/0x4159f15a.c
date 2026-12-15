// 功能：返回表达式 *(undefined4 *)(*(int *)(*param_1 + 8) + (param_1[1] + 1) * 4) 的值。
// 名称：FUN_4159f15a
// 地址：0x4159f15a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4159f15a(int *param_1)

{
  return *(undefined4 *)(*(int *)(*param_1 + 8) + (param_1[1] + 1) * 4);
}
