// 功能：对可平凡拷贝的 int 区间调用 std::copy 搬入未初始化目标并返回尾指针（源为 move_iterator<int*>）。
// 名称：__uninit_copy<std::move_iterator<int*>,int*>
// 地址：0xd37fe
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d3810 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* int* std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<int*>,
   int*>(std::move_iterator<int*>, std::move_iterator<int*>, int*) */

int * std::__uninitialized_copy<true>::__uninit_copy<std::move_iterator<int*>,int*>
                (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = copy<std::move_iterator<int*>,int*>(param_1,param_2,param_3);
  return piVar1;
}
