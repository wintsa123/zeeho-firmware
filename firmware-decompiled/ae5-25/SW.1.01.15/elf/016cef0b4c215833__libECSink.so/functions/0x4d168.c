// 功能：通过过程链接表转发对 std::__copy_move_backward::__copy_move_b 的调用。
// 名称：__copy_move_b<std::shared_ptr<OALWorkItem>*>
// 地址：0x4d168
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

shared_ptr **
std::__copy_move_backward<false,true,std::random_access_iterator_tag>::
__copy_move_b<std::shared_ptr<OALWorkItem>*>
          (shared_ptr **param_1,shared_ptr **param_2,shared_ptr **param_3)

{
  shared_ptr **ppsVar1;

  ppsVar1 = __copy_move_b<std::shared_ptr<OALWorkItem>*>(param_1,param_2,param_3);
  return ppsVar1;
}
