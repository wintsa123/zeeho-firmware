// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<OALController,ECIntegration*>
// 地址：0x51a9e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<OALController>::construct<OALController,
   ECIntegration*>(OALController*, ECIntegration*&&) */

void __thiscall
__gnu_cxx::new_allocator<OALController>::construct<OALController,ECIntegration*>
          (new_allocator<OALController> *this,OALController *param_1,ECIntegration **param_2)

{
  ECIntegration **ppEVar1;
  OALController *this_00;
  ECIntegration *pEVar2;

  ppEVar1 = std::forward<ECIntegration*>((type *)param_2);
  pEVar2 = *ppEVar1;
  this_00 = operator_new(0x48,param_1);
  OALController::OALController(this_00,pEVar2);
  return;
}
