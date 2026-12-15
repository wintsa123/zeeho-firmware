// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*,double>
// 地址：0x96820
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::
         __uninitialized_copy_a<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*,double>
                   (void)

{
  double *pdVar1;

  pdVar1 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*,double>
                     ();
  return pdVar1;
}
