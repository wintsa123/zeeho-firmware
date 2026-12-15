// 功能：通过过程链接表转发对 testing::internal::FloatingPoint::is_nan 的调用。
// 名称：is_nan
// 地址：0x95bfc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::FloatingPoint<double>::is_nan(FloatingPoint<double> *this)

{
  is_nan(this);
  return;
}
