// 功能：返回表达式 *(uint *)this & 0x7fffff 的值。
// 名称：fraction_bits
// 地址：0xcedfc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::fraction_bits() const */

uint __thiscall testing::internal::FloatingPoint<float>::fraction_bits(FloatingPoint<float> *this)

{
  return *(uint *)this & 0x7fffff;
}
