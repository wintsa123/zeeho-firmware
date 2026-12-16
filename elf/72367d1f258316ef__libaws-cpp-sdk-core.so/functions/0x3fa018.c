// 功能：设置请求路径：把 aws_byte_cursor 传给 aws_http_message_set_request_path，返回错误码。
// 名称：SetPath
// 地址：0x3fa018
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpRequest::SetPath(aws_byte_cursor) */

bool Aws::Crt::Http::HttpRequest::SetPath(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = aws_http_message_set_request_path(*(undefined4 *)(param_1 + 8),param_2,param_3);
  return iVar1 == 0;
}
