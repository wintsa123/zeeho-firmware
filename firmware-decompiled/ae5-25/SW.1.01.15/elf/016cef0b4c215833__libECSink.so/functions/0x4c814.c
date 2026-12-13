// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<std::shared_ptr<OALServiceBase>>
// 地址：0x4c814
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::
     destroy<std::shared_ptr<OALServiceBase>>(allocator *param_1,shared_ptr *param_2)

{
  destroy<std::shared_ptr<OALServiceBase>>(param_1,param_2);
  return;
}
