// 功能：通过过程链接表转发对 std::__cxx11::list::begin 的调用。
// 名称：begin
// 地址：0x301f88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__cxx11::
list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>::begin
          (list<Aws::Utils::Array<unsigned_char>,std::allocator<Aws::Utils::Array<unsigned_char>>>
           *this)

{
  begin(this);
  return;
}
