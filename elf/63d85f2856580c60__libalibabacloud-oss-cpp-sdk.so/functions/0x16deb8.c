// 功能：通过过程链接表转发对 std::vector::begin 的调用。
// 名称：begin
// 地址：0x16deb8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<std::pair<char,char>,std::allocator<std::pair<char,char>>>::begin
          (vector<std::pair<char,char>,std::allocator<std::pair<char,char>>> *this)

{
  begin(this);
  return;
}
