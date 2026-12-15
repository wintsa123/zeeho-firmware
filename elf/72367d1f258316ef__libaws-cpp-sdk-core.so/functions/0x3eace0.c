// 功能：析构 allocator 对象。
// 名称：~allocator
// 地址：0x3eace0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::Crt::JsonView>::~allocator() */

allocator<Aws::Crt::JsonView> * __thiscall
std::allocator<Aws::Crt::JsonView>::~allocator(allocator<Aws::Crt::JsonView> *this)

{
  __gnu_cxx::new_allocator<Aws::Crt::JsonView>::~new_allocator
            ((new_allocator<Aws::Crt::JsonView> *)this);
  return this;
}
