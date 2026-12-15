// 功能：调用 aws_http_connection_get_version 并返回其结果。
// 名称：GetVersion
// 地址：0x3f6832
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::GetVersion() */

undefined4 __thiscall Aws::Crt::Http::HttpClientConnection::GetVersion(HttpClientConnection *this)

{
  undefined4 uVar1;

  uVar1 = aws_http_connection_get_version(*(undefined4 *)(this + 0xc));
  return uVar1;
}
