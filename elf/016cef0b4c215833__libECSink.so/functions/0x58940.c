// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
// 地址：0x58940
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem> >
   >::construct<std::shared_ptr<OALWorkItem>, std::shared_ptr<OALWorkItem>
   const&>(std::allocator<std::shared_ptr<OALWorkItem> >&, std::shared_ptr<OALWorkItem>*,
   std::shared_ptr<OALWorkItem> const&) */

void std::allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::
     construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
               (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3)

{
  shared_ptr *psVar1;

  psVar1 = forward<std::shared_ptr<OALWorkItem>const&>((type *)param_3);
  __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::
  construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
            ((new_allocator<std::shared_ptr<OALWorkItem>> *)param_1,param_2,psVar1);
  return;
}
