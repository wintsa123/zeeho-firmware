// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x936f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestInfo*,std::allocator<testing::TestInfo*>>::end
          (vector<testing::TestInfo*,std::allocator<testing::TestInfo*>> *this)

{
  end(this);
  return;
}
