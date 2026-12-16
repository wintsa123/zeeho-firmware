// 功能：通过过程链接表转发对 std::allocator::~allocator 的调用。
// 名称：~allocator
// 地址：0x2fef14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::~allocator
          (allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this)

{
  ~allocator(this);
  return;
}
