// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::shared_ptr<OALWorkItem>>
// 地址：0x4ccdc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::shared_ptr<OALWorkItem>>::destroy<std::shared_ptr<OALWorkItem>>
          (new_allocator<std::shared_ptr<OALWorkItem>> *this,shared_ptr *param_1)

{
  destroy<std::shared_ptr<OALWorkItem>>(this,param_1);
  return;
}
