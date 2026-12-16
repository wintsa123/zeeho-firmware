// 功能：返回表达式 (byte)param_1 - 0x30 < 10 的值。
// 名称：IsDigit
// 地址：0xb9c9e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::IsDigit(char) */

bool testing::internal::IsDigit(char param_1)

{
  return (byte)param_1 - 0x30 < 10;
}
