// 功能：通过过程链接表转发对 std::vector::resize 的调用。
// 名称：resize
// 地址：0x255ac
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::resize
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint param_1)

{
  resize(this,param_1);
  return;
}
