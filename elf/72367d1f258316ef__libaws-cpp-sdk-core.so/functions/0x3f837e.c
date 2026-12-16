// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_http_connection*&>
// 地址：0x3f837e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_http_connection*&
   std::forward<aws_http_connection*&>(std::remove_reference<aws_http_connection*&>::type&) */

aws_http_connection ** std::forward<aws_http_connection*&>(type *param_1)

{
  return (aws_http_connection **)param_1;
}
