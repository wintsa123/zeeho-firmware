// 功能：转发到 __uninitialized_copy<true>::__uninit_copy，把源迭代器区间搬到未初始化 testing::TestInfo* 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
// 地址：0xd0f7e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d0f94 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::TestInfo** std::uninitialized_copy<std::move_iterator<testing::TestInfo**>,
   testing::TestInfo**>(std::move_iterator<testing::TestInfo**>,
   std::move_iterator<testing::TestInfo**>, testing::TestInfo**) */

TestInfo **
std::uninitialized_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  TestInfo **ppTVar1;

  ppTVar1 = __uninitialized_copy<true>::
            __uninit_copy<std::move_iterator<testing::TestInfo**>,testing::TestInfo**>
                      (param_1,param_2,param_3);
  return ppTVar1;
}
