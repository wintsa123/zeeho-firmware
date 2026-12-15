// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::shared_ptr<OALWorkItem>>
// 地址：0x58b96
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>
   >::destroy<std::shared_ptr<OALWorkItem> >(std::shared_ptr<OALWorkItem>*) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::destroy<std::shared_ptr<OALWorkItem>>
          (new_allocator<std::shared_ptr<OALWorkItem>> *this,shared_ptr *param_1)

{
  std::shared_ptr<OALWorkItem>::~shared_ptr((shared_ptr<OALWorkItem> *)param_1);
  return;
}
