// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0xca758
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<double, std::allocator<double> >::_M_deallocate(double*, unsigned int) */

void __thiscall
std::_Vector_base<double,std::allocator<double>>::_M_deallocate
          (_Vector_base<double,std::allocator<double>> *this,double *param_1,uint param_2)

{
  if (param_1 != (double *)0x0) {
    allocator_traits<std::allocator<double>>::deallocate((allocator *)this,param_1,param_2);
  }
  return;
}
