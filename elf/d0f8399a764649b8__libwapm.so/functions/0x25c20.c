// 功能：通过过程链接表转发对 std::vector::_M_default_append 的调用。
// 名称：_M_default_append
// 地址：0x25c20
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<char*,std::allocator<char*>>::_M_default_append
          (vector<char*,std::allocator<char*>> *this,uint param_1)

{
  _M_default_append(this,param_1);
  return;
}
