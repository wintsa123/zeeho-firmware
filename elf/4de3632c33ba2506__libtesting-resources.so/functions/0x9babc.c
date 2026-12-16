// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
// 地址：0x9babc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType *
std::
__uninitialized_copy_a<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
          (void)

{
  EditType *pEVar1;

  pEVar1 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType_const*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>,testing::internal::edit_distance::EditType*,testing::internal::edit_distance::EditType>
                     ();
  return pEVar1;
}
