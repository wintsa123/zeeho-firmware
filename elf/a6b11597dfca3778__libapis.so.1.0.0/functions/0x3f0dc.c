// 功能：返回表达式 ((param_1 + -0x20) * 5) / 9 的值。
// 名称：F_to_C
// 地址：0x3f0dc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::F_to_C(int) */

int swap::F_to_C(int param_1)

{
  return ((param_1 + -0x20) * 5) / 9;
}
