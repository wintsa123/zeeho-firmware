// 功能：调用 uninitialized_copy，把 vector<double> 的 const_iterator 区间拷贝到未初始化 double 数组并返回尾指针。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*,double>
// 地址：0xd3ee6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d3efa */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::__uninitialized_copy_a<__gnu_cxx::__normal_iterator<double const*,
   std::vector<double, std::allocator<double> > >, double*,
   double>(__gnu_cxx::__normal_iterator<double const*, std::vector<double, std::allocator<double> >
   >, __gnu_cxx::__normal_iterator<double const*, std::vector<double, std::allocator<double> > >,
   double*, std::allocator<double>&) */

double * std::
         __uninitialized_copy_a<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*,double>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double *pdVar1;

  pdVar1 = uninitialized_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                     (param_1,param_2,param_3);
  return pdVar1;
}
