// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<long**,long**>
// 地址：0x246244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* long** std::copy<long**, long**>(long**, long**, long**) */

long ** std::copy<long**,long**>(long **param_1,long **param_2,long **param_3)

{
  long **pplVar1;
  long **pplVar2;

  pplVar1 = __miter_base<long**>(param_1);
  pplVar2 = __miter_base<long**>(param_2);
  pplVar1 = __copy_move_a2<false,long**,long**>(pplVar1,pplVar2,param_3);
  return pplVar1;
}
