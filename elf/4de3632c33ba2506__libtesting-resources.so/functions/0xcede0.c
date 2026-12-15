// 功能：返回表达式 *(uint *)this & 0x7f800000 的值。
// 名称：exponent_bits
// 地址：0xcede0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::FloatingPoint<float>::exponent_bits() const */

uint __thiscall testing::internal::FloatingPoint<float>::exponent_bits(FloatingPoint<float> *this)

{
  return *(uint *)this & 0x7f800000;
}
