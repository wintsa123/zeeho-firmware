// 功能：转发到 __uninitialized_default_n_1<true>::__uninit_default_n，对 n 个 EditType 默认初始化并返回尾指针。
// 名称：__uninitialized_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
// 地址：0xce546
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::__uninitialized_default_n<testing::internal::edit_distance::EditType*, unsigned
   int>(testing::internal::edit_distance::EditType*, unsigned int) */

EditType *
std::__uninitialized_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
          (EditType *param_1,uint param_2)

{
  EditType *pEVar1;

  pEVar1 = __uninitialized_default_n_1<true>::
           __uninit_default_n<testing::internal::edit_distance::EditType*,unsigned_int>
                     (param_1,param_2);
  return pEVar1;
}
