// 功能：构造 HttpClient 对象。
// 名称：HttpClient
// 地址：0x31dc5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpClient::HttpClient() */

HttpClient * __thiscall Aws::Http::HttpClient::HttpClient(HttpClient *this)

{
  *(undefined **)this = &DAT_0065d0e8;
  this[4] = (HttpClient)0x0;
  std::atomic<bool>::atomic((atomic<bool> *)(this + 5),false);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  std::mutex::mutex((mutex *)(this + 8));
  std::condition_variable::condition_variable((condition_variable *)(this + 0x20));
  return this;
}
