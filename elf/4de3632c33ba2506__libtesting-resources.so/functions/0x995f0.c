// 功能：通过过程链接表转发对 std::vector::end 的调用。
// 名称：end
// 地址：0x995f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::end
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this)

{
  end(this);
  return;
}
