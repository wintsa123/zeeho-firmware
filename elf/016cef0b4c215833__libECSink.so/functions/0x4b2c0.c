// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<OALController,ECIntegration*>
// 地址：0x4b2c0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<OALController>>::construct<OALController,ECIntegration*>
               (allocator *param_1,OALController *param_2,ECIntegration **param_3)

{
  construct<OALController,ECIntegration*>(param_1,param_2,param_3);
  return;
}
