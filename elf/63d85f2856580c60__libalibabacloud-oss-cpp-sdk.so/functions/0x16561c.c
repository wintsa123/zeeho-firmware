// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x16561c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<std::_List_node<std::__cxx11::string>>::~allocator
          (allocator<std::_List_node<std::__cxx11::string>> *this)

{
  ~allocator(this);
  return;
}
