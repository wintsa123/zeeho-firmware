// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::shared_ptr<OALServiceBase>>
// 地址：0x50ad8
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase> >
   >::destroy<std::shared_ptr<OALServiceBase> >(std::allocator<std::shared_ptr<OALServiceBase> >&,
   std::shared_ptr<OALServiceBase>*) */

void std::allocator_traits<std::allocator<std::shared_ptr<OALServiceBase>>>::
     destroy<std::shared_ptr<OALServiceBase>>(allocator *param_1,shared_ptr *param_2)

{
  __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::
  destroy<std::shared_ptr<OALServiceBase>>
            ((new_allocator<std::shared_ptr<OALServiceBase>> *)param_1,param_2);
  return;
}
