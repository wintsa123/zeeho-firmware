// 功能：实现 __relocate_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std…：处理相关业务逻辑；调用 std::allocator<std::shared_ptr<OALServiceBase> > >、std::allocator<std::shared_ptr<OALServiceBase>>>、__niter_base<std::shared_ptr<OALServiceBase…
// 名称：__relocate_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>
// 地址：0x513de
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<OALServiceBase>* std::__relocate_a<std::shared_ptr<OALServiceBase>*,
   std::shared_ptr<OALServiceBase>*, std::allocator<std::shared_ptr<OALServiceBase> >
   >(std::shared_ptr<OALServiceBase>*, std::shared_ptr<OALServiceBase>*,
   std::shared_ptr<OALServiceBase>*, std::allocator<std::shared_ptr<OALServiceBase> >&) */

shared_ptr *
std::
__relocate_a<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>
          (shared_ptr *param_1,shared_ptr *param_2,shared_ptr *param_3,allocator *param_4)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;

  psVar1 = __niter_base<std::shared_ptr<OALServiceBase>*>(param_1);
  psVar2 = __niter_base<std::shared_ptr<OALServiceBase>*>(param_2);
  psVar3 = __niter_base<std::shared_ptr<OALServiceBase>*>(param_3);
  psVar1 = __relocate_a_1<std::shared_ptr<OALServiceBase>*,std::shared_ptr<OALServiceBase>*,std::allocator<std::shared_ptr<OALServiceBase>>>
                     (psVar1,psVar2,psVar3,param_4);
  return psVar1;
}
