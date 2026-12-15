// 功能：通过过程链接表转发对 std::vector::emplace_back 的调用。
// 名称：emplace_back<unsigned_int>
// 地址：0x9a85c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::emplace_back<unsigned_int>
          (vector<unsigned_int,std::allocator<unsigned_int>> *this,uint *param_1)

{
  emplace_back<unsigned_int>(this,param_1);
  return;
}
