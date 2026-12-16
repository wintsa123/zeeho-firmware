// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<false,long**,long**>
// 地址：0x247666
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long** std::__copy_move_backward_a2<false, long**, long**>(long**, long**, long**) */

long ** std::__copy_move_backward_a2<false,long**,long**>
                  (long **param_1,long **param_2,long **param_3)

{
  long **pplVar1;
  long **pplVar2;
  long **pplVar3;
  long **local_1c;
  long **local_18;
  long **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pplVar1 = __niter_base<long**>(param_1);
  pplVar2 = __niter_base<long**>(local_18);
  pplVar3 = __niter_base<long**>(local_1c);
  pplVar1 = __copy_move_backward_a<false,long**,long**>(pplVar1,pplVar2,pplVar3);
  pplVar1 = __niter_wrap<long**>(&local_1c,pplVar1);
  return pplVar1;
}
