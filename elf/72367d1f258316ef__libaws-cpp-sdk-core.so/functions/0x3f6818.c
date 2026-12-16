// 功能：将调用转交给 aws_http_connection_close。
// 名称：Close
// 地址：0x3f6818
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::Close() */

void __thiscall Aws::Crt::Http::HttpClientConnection::Close(HttpClientConnection *this)

{
  aws_http_connection_close(*(undefined4 *)(this + 0xc));
  return;
}
