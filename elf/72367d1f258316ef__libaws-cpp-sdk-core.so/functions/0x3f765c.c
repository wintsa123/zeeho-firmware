// 功能：析构 HttpClientConnection 对象。
// 名称：~HttpClientConnection
// 地址：0x3f765c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpClientConnection::~HttpClientConnection() */

HttpClientConnection * __thiscall
Aws::Crt::Http::HttpClientConnection::~HttpClientConnection(HttpClientConnection *this)

{
  *(undefined ***)this = &PTR__HttpClientConnection_006604d0;
  std::enable_shared_from_this<Aws::Crt::Http::HttpClientConnection>::~enable_shared_from_this
            ((enable_shared_from_this<Aws::Crt::Http::HttpClientConnection> *)(this + 4));
  return this;
}
