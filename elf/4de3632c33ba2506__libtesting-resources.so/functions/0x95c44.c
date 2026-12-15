// 功能：通过过程链接表转发对 std::vector::max_size 的调用。
// 名称：max_size
// 地址：0x95c44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::max_size
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  max_size(this);
  return;
}
