// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_byte_cursor_const&>
// 地址：0x3f8a28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_byte_cursor const& std::forward<aws_byte_cursor const&>(std::remove_reference<aws_byte_cursor
   const&>::type&) */

aws_byte_cursor * std::forward<aws_byte_cursor_const&>(type *param_1)

{
  return (aws_byte_cursor *)param_1;
}
