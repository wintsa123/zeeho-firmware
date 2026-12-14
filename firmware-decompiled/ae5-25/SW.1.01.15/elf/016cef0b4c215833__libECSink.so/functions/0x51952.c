// 功能：实现 __relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocato…：处理相关业务逻辑；调用 std::allocator<std::shared_ptr<OALServiceBase> > >、std::allocator<std::shared_ptr<OALServiceBase>>>、move<std::shared_ptr<OALServiceBase>&>、std:…
// 名称：__relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
// 地址：0x51952
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<std::shared_ptr<OALServiceBase>, std::shared_ptr<OALServiceBase>,
   std::allocator<std::shared_ptr<OALServiceBase> > >(std::shared_ptr<OALServiceBase>*,
   std::shared_ptr<OALServiceBase>*, std::allocator<std::shared_ptr<OALServiceBase> >&) */

void std::
     __relocate_object_a<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>
               (shared_ptr *param_1,shared_ptr *param_2,allocator *param_3)

{
  type *ptVar1;
  shared_ptr *psVar2;

  ptVar1 = move<std::shared_ptr<OALServiceBase>&>(param_2);
  allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::
  construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>
            (param_3,param_1,(shared_ptr *)ptVar1);
  psVar2 = __addressof<std::shared_ptr<OALServiceBase>>(param_2);
  allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::
  destroy<std::shared_ptr<OALServiceBase>>(param_3,psVar2);
  return;
}
