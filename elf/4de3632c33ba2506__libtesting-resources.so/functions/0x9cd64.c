// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
// 地址：0x9cd64
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

double * std::__uninitialized_copy<true>::
         __uninit_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                   (void)

{
  double *pdVar1;

  pdVar1 = __uninit_copy<__gnu_cxx::__normal_iterator<double_const*,std::vector<double,std::allocator<double>>>,double*>
                     ();
  return pdVar1;
}
