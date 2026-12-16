// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x305528
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
::~allocator(allocator<std::_Rb_tree_node<std::pair<int_const,std::pair<std::__cxx11::string,std::__cxx11::string>>>>
             *this)

{
  ~allocator(this);
  return;
}
