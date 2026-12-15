// 功能：通过过程链接表转发对 std::__copy_move_backward_a2 的调用。
// 名称：__copy_move_backward_a2<false,long**,long**>
// 地址：0x160330
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long ** std::__copy_move_backward_a2<false,long**,long**>
                  (long **param_1,long **param_2,long **param_3)

{
  long **pplVar1;

  pplVar1 = __copy_move_backward_a2<false,long**,long**>(param_1,param_2,param_3);
  return pplVar1;
}
