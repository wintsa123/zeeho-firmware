// 功能：实现 disable：清理、释放相关资源或注销对象；调用 AlibabaCloud::OSS::HttpClient::disable、std::condition_variable::notify_all，返回处理结果。
// 名称：disable
// 地址：0x1d8776
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpClient::disable() */

void __thiscall AlibabaCloud::OSS::HttpClient::disable(HttpClient *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)(this + 4),true);
  std::condition_variable::notify_all();
  return;
}
