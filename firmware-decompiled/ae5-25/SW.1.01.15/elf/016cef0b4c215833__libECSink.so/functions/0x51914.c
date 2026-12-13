// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<OALController,ECIntegration*>
// 地址：0x51914
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<OALController> >::construct<OALController,
   ECIntegration*>(std::allocator<OALController>&, OALController*, ECIntegration*&&) */

void std::allocator_traits<std::allocator<OALController>>::construct<OALController,ECIntegration*>
               (allocator *param_1,OALController *param_2,ECIntegration **param_3)

{
  ECIntegration **ppEVar1;

  ppEVar1 = forward<ECIntegration*>((type *)param_3);
  __gnu_cxx::new_allocator<OALController>::construct<OALController,ECIntegration*>
            ((new_allocator<OALController> *)param_1,param_2,ppEVar1);
  return;
}
