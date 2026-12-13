// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
// 地址：0x4be30
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  __relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
            (param_1,param_2,param_3);
  return;
}
