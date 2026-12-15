// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<OALWorkItem*&>
// 地址：0x5d1f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<OALWorkItem*&>::type&& std::move<OALWorkItem*&>(OALWorkItem*&) */

type * std::move<OALWorkItem*&>(OALWorkItem **param_1)

{
  return (type *)param_1;
}
