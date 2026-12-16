// 功能：通过过程链接表转发对 std::deque::~deque 的调用。
// 名称：~deque
// 地址：0x41c96c24
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>::~deque
          (deque<std::filesystem::__cxx11::_Dir,std::allocator<std::filesystem::__cxx11::_Dir>>
           *this)

{
  ~deque(this);
  return;
}
