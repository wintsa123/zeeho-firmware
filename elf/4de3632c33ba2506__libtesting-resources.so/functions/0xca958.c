// 功能：在未初始化内存上默认构造 param_2 个 EditType 元素并返回尾指针。
// 名称：__uninitialized_default_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
// 地址：0xca958
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::__uninitialized_default_n_a<testing::internal::edit_distance::EditType*, unsigned int,
   testing::internal::edit_distance::EditType>(testing::internal::edit_distance::EditType*, unsigned
   int, std::allocator<testing::internal::edit_distance::EditType>&) */

EditType *
std::
__uninitialized_default_n_a<testing::internal::edit_distance::EditType*,unsigned_int,testing::internal::edit_distance::EditType>
          (EditType *param_1,uint param_2,allocator *param_3)

{
  EditType *pEVar1;

  pEVar1 = __uninitialized_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
                     (param_1,param_2);
  return pEVar1;
}
