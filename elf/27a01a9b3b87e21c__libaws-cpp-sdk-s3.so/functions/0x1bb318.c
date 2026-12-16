// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x1bb318
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::__detail::_Hash_node_base*>::~allocator
          (allocator<std::__detail::_Hash_node_base*> *this)

{
  ~allocator(this);
  return;
}
