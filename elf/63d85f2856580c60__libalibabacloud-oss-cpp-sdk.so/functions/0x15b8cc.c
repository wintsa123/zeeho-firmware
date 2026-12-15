// 功能：通过过程链接表转发对 std::vector::data 的调用。
// 名称：data
// 地址：0x15b8cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<char,std::allocator<char>>::data(vector<char,std::allocator<char>> *this)

{
  data(this);
  return;
}
