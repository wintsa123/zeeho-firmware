// 功能：删除第 index 个 HTTP 头：调用 aws_http_message_erase_header 并返回其结果。
// 名称：EraseHeader
// 地址：0x3f9e9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::EraseHeader(unsigned int) */

bool __thiscall Aws::Crt::Http::HttpMessage::EraseHeader(HttpMessage *this,uint param_1)

{
  int iVar1;

  iVar1 = aws_http_message_erase_header(*(undefined4 *)(this + 8),param_1);
  return iVar1 == 0;
}
