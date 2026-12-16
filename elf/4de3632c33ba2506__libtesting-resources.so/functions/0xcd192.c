// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0xcd192
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestSuite*, std::allocator<testing::TestSuite*>
   >::_S_relocate(testing::TestSuite**, testing::TestSuite**, testing::TestSuite**,
   std::allocator<testing::TestSuite*>&) */

undefined4
std::vector<testing::TestSuite*,std::allocator<testing::TestSuite*>>::_S_relocate
          (TestSuite **param_1,TestSuite **param_2,TestSuite **param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
