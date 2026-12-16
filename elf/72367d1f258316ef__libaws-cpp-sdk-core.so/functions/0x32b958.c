// 功能：析构 HttpClient 对象。
// 名称：~HttpClient
// 地址：0x32b958
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::~HttpClient() */

HttpClient * __thiscall Aws::Http::HttpClient::~HttpClient(HttpClient *this)

{
  *(undefined **)this = &DAT_0065d0e8;
  std::condition_variable::~condition_variable((condition_variable *)(this + 0x20));
  return this;
}
