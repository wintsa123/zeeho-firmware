// 功能：通过过程链接表转发对 std::vector::capacity 的调用。
// 名称：capacity
// 地址：0x1c7060
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::capacity
          (vector<unsigned_char,std::allocator<unsigned_char>> *this)

{
  capacity(this);
  return;
}
