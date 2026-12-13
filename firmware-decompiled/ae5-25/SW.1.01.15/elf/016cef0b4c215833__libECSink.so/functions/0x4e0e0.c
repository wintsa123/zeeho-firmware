// 功能：通过过程链接表转发对 std::__copy_move_backward_a2 的调用。
// 名称：__copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
// 地址：0x4e0e0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr **
std::__copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
          (shared_ptr **param_1,shared_ptr **param_2,shared_ptr **param_3)

{
  shared_ptr **ppsVar1;

  ppsVar1 = __copy_move_backward_a2<false,std::shared_ptr<OALWorkItem>**,std::shared_ptr<OALWorkItem>**>
                      (param_1,param_2,param_3);
  return ppsVar1;
}
