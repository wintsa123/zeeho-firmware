// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
// 地址：0x9b66c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType *
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
          (void)

{
  EditType *pEVar1;

  pEVar1 = __copy_move_a2<false,__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*>
                     ();
  return pEVar1;
}
