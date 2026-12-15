// 功能：通过过程链接表转发对 Aws::Crt::StlAllocator::~StlAllocator 的调用。
// 名称：~StlAllocator
// 地址：0x2e9260
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
::~StlAllocator(StlAllocator<std::_Rb_tree_node<std::pair<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const,Aws::Crt::JsonView>>>
                *this)

{
  ~StlAllocator(this);
  return;
}
