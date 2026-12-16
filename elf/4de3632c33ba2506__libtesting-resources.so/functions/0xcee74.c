// 功能：返回表达式 *(ulonglong *)this & 0xfffffffffffff 的值。
// 名称：fraction_bits
// 地址：0xcee74
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<double>::fraction_bits() const */

ulonglong __thiscall
testing::internal::FloatingPoint<double>::fraction_bits(FloatingPoint<double> *this)

{
  return *(ulonglong *)this & 0xfffffffffffff;
}
