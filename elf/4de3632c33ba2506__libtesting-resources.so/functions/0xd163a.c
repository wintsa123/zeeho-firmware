// 功能：转发到 __uninitialized_copy<true>::__uninit_copy，把源迭代器区间搬到未初始化 testing::TestSuite* 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<testing::TestSuite**>,testing::TestSuite**>
// 地址：0xd163a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d1650 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestSuite** std::uninitialized_copy<std::move_iterator<testing::TestSuite**>,
   testing::TestSuite**>(std::move_iterator<testing::TestSuite**>,
   std::move_iterator<testing::TestSuite**>, testing::TestSuite**) */

TestSuite **
std::uninitialized_copy<std::move_iterator<testing::TestSuite**>,testing::TestSuite**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestSuite **ppTVar1;

  ppTVar1 = __uninitialized_copy<true>::
            __uninit_copy<std::move_iterator<testing::TestSuite**>,testing::TestSuite**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
