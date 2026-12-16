// 功能：通过过程链接表转发对 std::vector::push_back 的调用。
// 名称：push_back
// 地址：0x9af4c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>>::push_back
          (vector<testing::TestEventListener*,std::allocator<testing::TestEventListener*>> *this,
          TestEventListener **param_1)

{
  push_back(this,param_1);
  return;
}
