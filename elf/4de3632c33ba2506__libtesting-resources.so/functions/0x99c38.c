// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x99c38
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::Environment*,std::allocator<testing::Environment*>>::end
          (vector<testing::Environment*,std::allocator<testing::Environment*>> *this)

{
  end(this);
  return;
}
