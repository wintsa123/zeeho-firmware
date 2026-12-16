// 功能：通过过程链接表转发对 std::vector::at 的调用。
// 名称：at
// 地址：0x9b15c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestPartResult,std::allocator<testing::TestPartResult>>::at
          (vector<testing::TestPartResult,std::allocator<testing::TestPartResult>> *this,
          uint param_1)

{
  at(this,param_1);
  return;
}
