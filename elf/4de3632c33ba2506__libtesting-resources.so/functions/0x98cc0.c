// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x98cc0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_S_relocate
               (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3,allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
