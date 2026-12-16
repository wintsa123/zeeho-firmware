// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<std::function<void()>*>
// 地址：0x2f1ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __gnu_cxx::new_allocator<std::function<void()>*>::destroy<std::function<void()>*>
               (function **param_1)

{
  destroy<std::function<void()>*>(param_1);
  return;
}
