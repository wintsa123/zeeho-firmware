// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_m<testing::TestEventListener*>
// 地址：0xd2846
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::TestEventListener** std::__copy_move<true, true,
   std::random_access_iterator_tag>::__copy_m<testing::TestEventListener*>(testing::TestEventListener*
   const*, testing::TestEventListener* const*, testing::TestEventListener**) */

TestEventListener **
std::__copy_move<true,true,std::random_access_iterator_tag>::__copy_m<testing::TestEventListener*>
          (TestEventListener **param_1,TestEventListener **param_2,TestEventListener **param_3)

{
  int iVar1;

  iVar1 = (int)param_2 - (int)param_1 >> 2;
  if (iVar1 != 0) {
    memmove(param_3,param_1,iVar1 << 2);
  }
  return param_3 + iVar1;
}
