// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a<false,long**,long**>
// 地址：0x2482d0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long** std::__copy_move_backward_a<false, long**, long**>(long**, long**, long**) */

long ** std::__copy_move_backward_a<false,long**,long**>
                  (long **param_1,long **param_2,long **param_3)

{
  long **pplVar1;

  pplVar1 = __copy_move_backward<false,true,std::random_access_iterator_tag>::__copy_move_b<long*>
                      (param_1,param_2,param_3);
  return pplVar1;
}
