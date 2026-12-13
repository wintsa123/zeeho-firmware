// 功能：通过过程链接表转发对 std::vector::_M_default_append 的调用。
// 名称：_M_default_append
// 地址：0x53938
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<char_const*,std::allocator<char_const*>>::_M_default_append
          (vector<char_const*,std::allocator<char_const*>> *this,uint param_1)

{
  _M_default_append(this,param_1);
  return;
}
