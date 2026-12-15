// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<testing::internal::edit_distance::EditType&>
// 地址：0xce744
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<testing::internal::edit_distance::EditType&>::type&&
   std::move<testing::internal::edit_distance::EditType&>(testing::internal::edit_distance::EditType&)
    */

type * std::move<testing::internal::edit_distance::EditType&>(EditType *param_1)

{
  return (type *)param_1;
}
