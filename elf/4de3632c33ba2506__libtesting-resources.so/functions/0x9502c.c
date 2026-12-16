// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x9502c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::_List_node<std::pair<char,char_const*>>>::~allocator
          (allocator<std::_List_node<std::pair<char,char_const*>>> *this)

{
  ~allocator(this);
  return;
}
