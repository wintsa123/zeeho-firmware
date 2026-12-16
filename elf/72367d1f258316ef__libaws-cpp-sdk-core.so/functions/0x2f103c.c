// 功能：通过过程链接表转发对 std::vector::cend 的调用。
// 名称：cend
// 地址：0x2f103c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::cend
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  cend(this);
  return;
}
