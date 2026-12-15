// 功能：析构 StlAllocator 对象。
// 名称：~StlAllocator
// 地址：0x3fe4f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::StlAllocator<aws_host_address>::~StlAllocator() */

StlAllocator<aws_host_address> * __thiscall
Aws::Crt::StlAllocator<aws_host_address>::~StlAllocator(StlAllocator<aws_host_address> *this)

{
  std::allocator<aws_host_address>::~allocator((allocator<aws_host_address> *)this);
  return this;
}
