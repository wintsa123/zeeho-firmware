// 功能：通过过程链接表转发对 std::vector::clear 的调用。
// 名称：clear
// 地址：0x2ff22c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  clear(this);
  return;
}
