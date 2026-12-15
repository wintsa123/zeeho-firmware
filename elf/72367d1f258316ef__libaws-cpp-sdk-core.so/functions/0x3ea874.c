// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3ea874
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<Aws::Crt::JsonView>::~StlAllocator() */

StlAllocator<Aws::Crt::JsonView> * __thiscall
Aws::Crt::StlAllocator<Aws::Crt::JsonView>::~StlAllocator(StlAllocator<Aws::Crt::JsonView> *this)

{
  std::allocator<Aws::Crt::JsonView>::~allocator((allocator<Aws::Crt::JsonView> *)this);
  return this;
}
