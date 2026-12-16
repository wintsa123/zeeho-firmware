// 功能：调用 _Destroy_aux<true>::__destroy 处理 EditType 区间（平凡析构）。
// 名称：_Destroy<testing::internal::edit_distance::EditType*>
// 地址：0xca976
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<testing::internal::edit_distance::EditType*>(testing::internal::edit_distance::EditType*,
   testing::internal::edit_distance::EditType*) */

void std::_Destroy<testing::internal::edit_distance::EditType*>(EditType *param_1,EditType *param_2)

{
  _Destroy_aux<true>::__destroy<testing::internal::edit_distance::EditType*>(param_1,param_2);
  return;
}
