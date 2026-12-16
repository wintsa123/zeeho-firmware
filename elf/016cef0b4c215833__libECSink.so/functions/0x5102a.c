// 功能：new_allocator：销毁指定对象。
// 名称：destroy<std::shared_ptr<OALServiceBase>>
// 地址：0x5102a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>
   >::destroy<std::shared_ptr<OALServiceBase> >(std::shared_ptr<OALServiceBase>*) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::destroy<std::shared_ptr<OALServiceBase>>
          (new_allocator<std::shared_ptr<OALServiceBase>> *this,shared_ptr *param_1)

{
  std::shared_ptr<OALServiceBase>::~shared_ptr((shared_ptr<OALServiceBase> *)param_1);
  return;
}
