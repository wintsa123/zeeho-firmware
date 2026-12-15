// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<char_const*>
// 地址：0x53084
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<char_const*,std::allocator<char_const*>>::emplace_back<char_const*>
          (vector<char_const*,std::allocator<char_const*>> *this,char **param_1)

{
  emplace_back<char_const*>(this,param_1);
  return;
}
