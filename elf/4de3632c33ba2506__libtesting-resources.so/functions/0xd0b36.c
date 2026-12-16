// 功能：调用 uninitialized_copy，把 move_iterator/const_iterator 源区间搬到未初始化 unsigned int 存储并返回尾指针。
// 名称：__uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
// 地址：0xd0b36
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000d0b4a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* unsigned int* std::__uninitialized_copy_a<std::move_iterator<unsigned int*>, unsigned int*,
   unsigned int>(std::move_iterator<unsigned int*>, std::move_iterator<unsigned int*>, unsigned
   int*, std::allocator<unsigned int>&) */

uint * std::__uninitialized_copy_a<std::move_iterator<unsigned_int*>,unsigned_int*,unsigned_int>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;

  puVar1 = uninitialized_copy<std::move_iterator<unsigned_int*>,unsigned_int*>
                     (param_1,param_2,param_3);
  return puVar1;
}
