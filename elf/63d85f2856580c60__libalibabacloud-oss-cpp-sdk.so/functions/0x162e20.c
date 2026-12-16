// 功能：通过过程链接表转发对 std::vector::~vector 的调用。
// 名称：~vector
// 地址：0x162e20
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::~vector
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this)

{
  ~vector(this);
  return;
}
