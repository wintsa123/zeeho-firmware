// 功能：实现 allocate_shared<OALController,std::allocator<OALController>,ECIntegration*>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<OALController>, ECIntegration*>、std::allocate_shared<OALController,std::allocator<OALController>,ECIntegration*>、shared_ptr<std::allocator<OA…
// 名称：allocate_shared<OALController,std::allocator<OALController>,ECIntegration*>
// 地址：0x50212
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALController> std::allocate_shared<OALController, std::allocator<OALController>,
   ECIntegration*>(std::allocator<OALController> const&, ECIntegration*&&) */

allocator *
std::allocate_shared<OALController,std::allocator<OALController>,ECIntegration*>
          (allocator *param_1,ECIntegration **param_2)

{
  ECIntegration **ppEVar1;
  type *in_r2;

  ppEVar1 = forward<ECIntegration*>(in_r2);
  shared_ptr<OALController>::shared_ptr<std::allocator<OALController>,ECIntegration*>
            ((shared_ptr<OALController> *)param_1,param_2,ppEVar1);
  return param_1;
}
