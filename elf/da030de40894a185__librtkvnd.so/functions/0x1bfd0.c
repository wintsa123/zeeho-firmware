// 功能：返回表达式 (int *)*param_1 == param_1 的值。
// 名称：ListIsEmpty
// 地址：0x1bfd0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

bool ListIsEmpty(int *param_1)

{
  return (int *)*param_1 == param_1;
}
