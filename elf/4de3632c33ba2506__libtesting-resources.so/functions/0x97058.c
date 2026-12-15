// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x97058
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::end
          (vector<testing::TestProperty,std::allocator<testing::TestProperty>> *this)

{
  end(this);
  return;
}
