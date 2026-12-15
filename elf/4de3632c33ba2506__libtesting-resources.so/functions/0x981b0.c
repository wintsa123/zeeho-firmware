// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
// 地址：0x981b0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

EditType *
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
          (void)

{
  EditType *pEVar1;

  pEVar1 = __uninit_copy<std::move_iterator<testing::internal::edit_distance::EditType*>,testing::internal::edit_distance::EditType*>
                     ();
  return pEVar1;
}
