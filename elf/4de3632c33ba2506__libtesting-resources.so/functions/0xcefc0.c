// 功能：调用 __relocate_a 将 vector<testing::TestProperty> 的 [first,last) 重定位到目标区间并返回尾指针。
// 名称：_S_do_relocate
// 地址：0xcefc0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::vector<testing::TestProperty, std::allocator<testing::TestProperty>
   >::_S_do_relocate(testing::TestProperty*, testing::TestProperty*, testing::TestProperty*,
   std::allocator<testing::TestProperty>&, std::integral_constant<bool, true>) */

TestProperty *
std::vector<testing::TestProperty,std::allocator<testing::TestProperty>>::_S_do_relocate
          (TestProperty *param_1,TestProperty *param_2,TestProperty *param_3,allocator *param_4)

{
  TestProperty *pTVar1;

  pTVar1 = __relocate_a<testing::TestProperty*,testing::TestProperty*,std::allocator<testing::TestProperty>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
