// 功能：构造 allocator 对象。
// 名称：allocator<std::function<void()>*>
// 地址：0x3d4f5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::function<void ()>**>::allocator<std::function<void
   ()>*>(std::allocator<std::function<void ()>*> const&) */

allocator *
std::allocator<std::function<void()>**>::allocator<std::function<void()>*>(allocator *param_1)

{
  __gnu_cxx::new_allocator<std::function<void()>**>::new_allocator
            ((new_allocator<std::function<void()>**> *)param_1);
  return param_1;
}
