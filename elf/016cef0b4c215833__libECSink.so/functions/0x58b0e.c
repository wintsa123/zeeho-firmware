// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
// 地址：0x58b0e
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>
   >::construct<std::shared_ptr<OALWorkItem>, std::shared_ptr<OALWorkItem>
   const&>(std::shared_ptr<OALWorkItem>*, std::shared_ptr<OALWorkItem> const&) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::
construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
          (new_allocator<std::shared_ptr<OALWorkItem>> *this,shared_ptr *param_1,shared_ptr *param_2
          )

{
  shared_ptr *psVar1;
  shared_ptr<OALWorkItem> *this_00;

  psVar1 = std::forward<std::shared_ptr<OALWorkItem>const&>((type *)param_2);
  this_00 = operator_new(8,param_1);
  std::shared_ptr<OALWorkItem>::shared_ptr(this_00,psVar1);
  return;
}
