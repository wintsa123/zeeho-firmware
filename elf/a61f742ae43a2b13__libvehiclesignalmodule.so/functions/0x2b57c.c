// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x2b57c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_char*,std::allocator<unsigned_char*>>::push_back
          (vector<unsigned_char*,std::allocator<unsigned_char*>> *this,uchar **param_1)

{
  push_back(this,param_1);
  return;
}
