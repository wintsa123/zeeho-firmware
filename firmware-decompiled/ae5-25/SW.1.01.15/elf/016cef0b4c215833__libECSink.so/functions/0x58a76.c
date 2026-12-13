// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<std::shared_ptr<OALWorkItem>>
// 地址：0x58a76
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem> >
   >::destroy<std::shared_ptr<OALWorkItem> >(std::allocator<std::shared_ptr<OALWorkItem> >&,
   std::shared_ptr<OALWorkItem>*) */

void std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::
     destroy<std::shared_ptr<OALWorkItem>>(allocator *param_1,shared_ptr *param_2)

{
  __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::destroy<std::shared_ptr<OALWorkItem>>
            ((new_allocator<std::shared_ptr<OALWorkItem>> *)param_1,param_2);
  return;
}
