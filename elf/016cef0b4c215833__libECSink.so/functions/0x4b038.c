// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
// 地址：0x4b038
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::
     construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
            (param_1,param_2,param_3);
  return;
}
