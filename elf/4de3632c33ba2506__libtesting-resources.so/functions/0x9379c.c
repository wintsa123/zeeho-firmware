// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<testing::internal::edit_distance::EditType_const&>
// 地址：0x9379c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EditType * std::forward<testing::internal::edit_distance::EditType_const&>(type *param_1)

{
  EditType *pEVar1;

  pEVar1 = forward<testing::internal::edit_distance::EditType_const&>(param_1);
  return pEVar1;
}
