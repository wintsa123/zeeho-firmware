// 功能：构造 UnmanagedConnection 对象。
// 名称：UnmanagedConnection
// 地址：0x3f76b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::UnmanagedConnection::UnmanagedConnection(aws_http_connection*, aws_allocator*) */

UnmanagedConnection * __thiscall
Aws::Crt::Http::UnmanagedConnection::UnmanagedConnection
          (UnmanagedConnection *this,aws_http_connection *param_1,aws_allocator *param_2)

{
  HttpClientConnection::HttpClientConnection((HttpClientConnection *)this,param_1,param_2);
  *(undefined ***)this = &PTR__UnmanagedConnection_006604c0;
  return this;
}
