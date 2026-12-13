// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>
// 地址：0x4d054
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALServiceBase>>::
construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>
          (new_allocator<std::shared_ptr<OALServiceBase>> *this,shared_ptr *param_1,
          shared_ptr *param_2)

{
  construct<std::shared_ptr<OALServiceBase>,std::shared_ptr<OALServiceBase>>(this,param_1,param_2);
  return;
}
