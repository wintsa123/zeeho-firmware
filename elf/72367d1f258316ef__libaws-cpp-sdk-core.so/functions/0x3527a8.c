// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::istream&>
// 地址：0x3527a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::istream& std::forward<std::istream&>(std::remove_reference<std::istream&>::type&) */

istream * std::forward<std::istream&>(type *param_1)

{
  return (istream *)param_1;
}
