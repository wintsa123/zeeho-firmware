// 功能：销毁 [first,last) 区间内的 double 元素的 std::_Destroy 包装。
// 名称：_Destroy<double*,double>
// 地址：0xc5804
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<double*, double>(double*, double*, std::allocator<double>&) */

void std::_Destroy<double*,double>(double *param_1,double *param_2,allocator *param_3)

{
  _Destroy<double*>(param_1,param_2);
  return;
}
