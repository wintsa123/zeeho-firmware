// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x2ff658
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>>::~allocator
          (allocator<std::_List_node<Aws::Utils::Array<unsigned_char>>> *this)

{
  ~allocator(this);
  return;
}
