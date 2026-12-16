// 功能：构造 ClientStreamCallbackData 对象。
// 名称：ClientStreamCallbackData
// 地址：0x3f7566
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::ClientStreamCallbackData::ClientStreamCallbackData() */

ClientStreamCallbackData * __thiscall
Aws::Crt::Http::ClientStreamCallbackData::ClientStreamCallbackData(ClientStreamCallbackData *this)

{
  *(undefined4 *)this = 0;
  std::shared_ptr<Aws::Crt::Http::HttpStream>::shared_ptr((_func_decltype_nullptr *)(this + 4));
  return this;
}
