// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<double>
// 地址：0x98954
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

double * std::__copy_move<false,true,std::random_access_iterator_tag>::__copy_m<double>
                   (double *param_1,double *param_2,double *param_3)

{
  double *pdVar1;

  pdVar1 = __copy_m<double>(param_1,param_2,param_3);
  return pdVar1;
}
