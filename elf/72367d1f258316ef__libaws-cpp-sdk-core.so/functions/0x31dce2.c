// 功能：清除 HttpClient 原子停止标志，恢复请求处理
// 名称：EnableRequestProcessing
// 地址：0x31dce2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::EnableRequestProcessing() */

void __thiscall Aws::Http::HttpClient::EnableRequestProcessing(HttpClient *this)

{
  std::atomic<bool>::operator=((atomic<bool> *)(this + 5),false);
  return;
}
