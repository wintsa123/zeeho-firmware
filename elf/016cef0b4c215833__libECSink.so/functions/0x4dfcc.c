// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
// 地址：0x4dfcc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::
     construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
            (param_1,param_2,param_3);
  return;
}
