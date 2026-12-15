// 功能：通过过程链接表转发对 testing::internal::FloatingPoint::FloatingPoint 的调用。
// 名称：FloatingPoint
// 地址：0x96a9c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::FloatingPoint<double>::FloatingPoint(FloatingPoint<double> *this,double *param_1)

{
  FloatingPoint(this,param_1);
  return;
}
