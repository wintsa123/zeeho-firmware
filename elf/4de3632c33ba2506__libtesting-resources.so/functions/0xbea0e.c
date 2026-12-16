// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<bool&>
// 地址：0xbea0e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<bool&>::type&& std::move<bool&>(bool&) */

type * std::move<bool&>(bool *param_1)

{
  return (type *)param_1;
}
