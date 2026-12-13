// 功能：创建对象并返回管理该对象的共享指针。
// 名称：make_shared<OALController,ECIntegration*>
// 地址：0x4fe74
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALController> std::make_shared<OALController, ECIntegration*>(ECIntegration*&&)
    */

ECIntegration ** std::make_shared<OALController,ECIntegration*>(ECIntegration **param_1)

{
  type *in_r1;
  allocator<OALController> aaStack_c [4];

  allocator<OALController>::allocator(aaStack_c);
  forward<ECIntegration*>(in_r1);
  allocate_shared<OALController,std::allocator<OALController>,ECIntegration*>
            ((allocator *)param_1,(ECIntegration **)aaStack_c);
  allocator<OALController>::~allocator(aaStack_c);
  return param_1;
}
