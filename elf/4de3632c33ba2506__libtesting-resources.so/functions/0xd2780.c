// 功能：转发到 __uninitialized_copy<true>::__uninit_copy，把源迭代器区间搬到未初始化 int 存储并返回尾指针。
// 名称：uninitialized_copy<std::move_iterator<int*>,int*>
// 地址：0xd2780
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d2796 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* int* std::uninitialized_copy<std::move_iterator<int*>, int*>(std::move_iterator<int*>,
   std::move_iterator<int*>, int*) */

int * std::uninitialized_copy<std::move_iterator<int*>,int*>
                (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = __uninitialized_copy<true>::__uninit_copy<std::move_iterator<int*>,int*>
                     (param_1,param_2,param_3);
  return piVar1;
}
