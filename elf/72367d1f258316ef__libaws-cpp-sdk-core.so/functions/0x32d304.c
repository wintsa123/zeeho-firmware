// 功能：析构 CurlHttpClient 对象。
// 名称：~CurlHttpClient
// 地址：0x32d304
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::CurlHttpClient::~CurlHttpClient() */

CurlHttpClient * __thiscall Aws::Http::CurlHttpClient::~CurlHttpClient(CurlHttpClient *this)

{
  ~CurlHttpClient(this);
  operator_delete(this);
  return this;
}
