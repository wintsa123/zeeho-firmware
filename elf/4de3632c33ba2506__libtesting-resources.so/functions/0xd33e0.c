// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<testing::internal::edit_distance::EditType*>
// 地址：0xd33e0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* testing::internal::edit_distance::EditType*
   std::__niter_wrap<testing::internal::edit_distance::EditType*>(testing::internal::edit_distance::EditType*
   const&, testing::internal::edit_distance::EditType*) */

EditType *
std::__niter_wrap<testing::internal::edit_distance::EditType*>(EditType **param_1,EditType *param_2)

{
  return param_2;
}
