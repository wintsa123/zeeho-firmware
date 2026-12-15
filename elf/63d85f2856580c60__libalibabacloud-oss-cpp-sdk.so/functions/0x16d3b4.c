// 功能：通过过程链接表转发对 std::vector::resize 的调用。
// 名称：resize
// 地址：0x16d3b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::resize
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uint param_1,uchar *param_2)

{
  resize(this,param_1,param_2);
  return;
}
