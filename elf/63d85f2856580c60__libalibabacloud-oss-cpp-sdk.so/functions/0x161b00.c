// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<long*>
// 地址：0x161b00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

long ** std::__copy_move_backward<false,true,std::random_access_iterator_tag>::__copy_move_b<long*>
                  (long **param_1,long **param_2,long **param_3)

{
  long **pplVar1;

  pplVar1 = __copy_move_b<long*>(param_1,param_2,param_3);
  return pplVar1;
}
