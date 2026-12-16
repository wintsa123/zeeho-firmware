// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
// 地址：0x50918
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>
   >::construct<std::shared_ptr<OALServiceBase>, std::shared_ptr<OALServiceBase>
   const&>(std::shared_ptr<OALServiceBase>*, std::shared_ptr<OALServiceBase> const&) */

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::
construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>const&>
          (new_allocator<std::shared_ptr<OALServiceBase>> *this,shared_ptr *param_1,
          shared_ptr *param_2)

{
  shared_ptr *psVar1;
  shared_ptr<OALServiceBase> *this_00;

  psVar1 = std::forward<std::shared_ptr<OALServiceBase>const&>((type *)param_2);
  this_00 = operator_new(8,param_1);
  std::shared_ptr<OALServiceBase>::shared_ptr(this_00,psVar1);
  return;
}
