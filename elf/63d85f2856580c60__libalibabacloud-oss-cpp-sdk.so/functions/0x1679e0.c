// 功能：通过过程链接表转发对 std::vector::operator[] 的调用。
// 名称：operator[]
// 地址：0x1679e0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1)

{
  operator[](this,param_1);
  return;
}
