// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<std::function<void()>*,std::function<void()>*const&>
// 地址：0x2e7bc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<std::function<void()>*>::
construct<std::function<void()>*,std::function<void()>*const&>
          (new_allocator<std::function<void()>*> *this,function **param_1,function **param_2)

{
  construct<std::function<void()>*,std::function<void()>*const&>(this,param_1,param_2);
  return;
}
