// 功能：通过过程链接表转发对 std::vector::size 的调用。
// 名称：size
// 地址：0x1c4f84
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::size
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  size(this);
  return;
}
