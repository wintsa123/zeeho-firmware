// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>
// 地址：0x4c394
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

shared_ptr *
std::
__uninitialized_move_if_noexcept_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;

  psVar1 = __uninitialized_move_if_noexcept_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>
                     (param_1,param_2,param_3,param_4);
  return psVar1;
}
