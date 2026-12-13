// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<OALController,ECIntegration*>
// 地址：0x4dbc4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<OALController>::construct<OALController,ECIntegration*>
          (new_allocator<OALController> *this,OALController *param_1,ECIntegration **param_2)

{
  construct<OALController,ECIntegration*>(this,param_1,param_2);
  return;
}
