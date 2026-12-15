// 功能：转发到 __uninitialized_copy<true>::__uninit_copy，把 vector<double> 的 const_iterator 区间拷贝到未初始化 double 存储。
// 名称：uninitialized_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
// 地址：0xd459a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d45b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* double* std::uninitialized_copy<__gnu_cxx::__normal_iterator<double const*, std::vector<double,
   std::allocator<double> > >, double*>(__gnu_cxx::__normal_iterator<double const*,
   std::vector<double, std::allocator<double> > >, __gnu_cxx::__normal_iterator<double const*,
   std::vector<double, std::allocator<double> > >, double*) */

double * std::
         uninitialized_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                   (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double *pdVar1;

  pdVar1 = __uninitialized_copy<true>::
           __uninit_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                     (param_1,param_2,param_3);
  return pdVar1;
}
