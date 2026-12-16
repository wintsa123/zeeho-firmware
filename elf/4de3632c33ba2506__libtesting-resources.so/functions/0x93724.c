// 功能：通过过程链接表转发对 std::vector::max_size 的调用。
// 名称：max_size
// 地址：0x93724
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<unsigned_int,std::allocator<unsigned_int>>::max_size
          (vector<unsigned_int,std::allocator<unsigned_int>> *this)

{
  max_size(this);
  return;
}
