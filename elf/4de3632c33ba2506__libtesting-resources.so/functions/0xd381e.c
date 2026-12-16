// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
// 地址：0xd381e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestEventListener** std::copy<std::move_iterator<testing::TestEventListener**>,
   testing::TestEventListener**>(std::move_iterator<testing::TestEventListener**>,
   std::move_iterator<testing::TestEventListener**>, testing::TestEventListener**) */

TestEventListener **
std::copy<std::move_iterator<testing::TestEventListener**>,testing::TestEventListener**>
          (undefined4 param_1,undefined4 param_2,TestEventListener **param_3)

{
  TestEventListener **ppTVar1;
  TestEventListener **ppTVar2;

  ppTVar1 = (TestEventListener **)__miter_base<testing::TestEventListener**>(param_1);
  ppTVar2 = (TestEventListener **)__miter_base<testing::TestEventListener**>(param_2);
  ppTVar1 = __copy_move_a2<true,testing::TestEventListener**,testing::TestEventListener**>
                      (ppTVar1,ppTVar2,param_3);
  return ppTVar1;
}
