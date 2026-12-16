// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::ostream&>
// 地址：0x352800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::forward<std::ostream&>(std::remove_reference<std::ostream&>::type&) */

ostream * std::forward<std::ostream&>(type *param_1)

{
  return (ostream *)param_1;
}
