// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
// 地址：0x5037e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase> >
   >::construct<std::shared_ptr<OALServiceBase>, std::shared_ptr<OALServiceBase>
   const&>(std::allocator<std::shared_ptr<OALServiceBase> >&, std::shared_ptr<OALServiceBase>*,
   std::shared_ptr<OALServiceBase> const&) */

void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::
     construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<OALServiceBase>const&>((type *)param_3);
  __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::
  construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
            ((new_allocator<std::shared_ptr<OALServiceBase>> *)param_1,param_2,psVar1);
  return;
}
