// 功能：通过过程链接表转发对 testing::internal::FloatingPoint::AlmostEquals 的调用。
// 名称：AlmostEquals
// 地址：0x94bc4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::FloatingPoint<double>::AlmostEquals
          (FloatingPoint<double> *this,FloatingPoint *param_1)

{
  AlmostEquals(this,param_1);
  return;
}
