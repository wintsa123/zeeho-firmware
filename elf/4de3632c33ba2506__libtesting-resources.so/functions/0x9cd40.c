// 功能：通过过程链接表转发对 std::__copy_move_a 的调用。
// 名称：__copy_move_a<false,double_const*,double*>
// 地址：0x9cd40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double * std::__copy_move_a<false,double_const*,double*>
                   (double *param_1,double *param_2,double *param_3)

{
  double *pdVar1;

  pdVar1 = __copy_move_a<false,double_const*,double*>(param_1,param_2,param_3);
  return pdVar1;
}
