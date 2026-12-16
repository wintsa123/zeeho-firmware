// 功能：构造 HttpClient 对象。
// 名称：HttpClient
// 地址：0x1d86b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::HttpClient() */

HttpClient * __thiscall AlibabaCloud::OSS::HttpClient::HttpClient(HttpClient *this)

{
  *(undefined **)this = &DAT_00273760;
  std::atomic<bool>::atomic((atomic<bool> *)(this + 4),false);
  std::mutex::mutex((mutex *)(this + 8));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x20));
  return this;
}
