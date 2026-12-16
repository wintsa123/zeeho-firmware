// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_http_header_block>
// 地址：0x3f89fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_http_header_block&&
   std::forward<aws_http_header_block>(std::remove_reference<aws_http_header_block>::type&) */

aws_http_header_block * std::forward<aws_http_header_block>(type *param_1)

{
  return param_1;
}
