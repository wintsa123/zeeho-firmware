// 功能：析构 ClientStreamCallbackData 对象。
// 名称：~ClientStreamCallbackData
// 地址：0x3f78ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::ClientStreamCallbackData::~ClientStreamCallbackData() */

ClientStreamCallbackData * __thiscall
Aws::Crt::Http::ClientStreamCallbackData::~ClientStreamCallbackData(ClientStreamCallbackData *this)

{
  std::shared_ptr<Aws::Crt::Http::HttpStream>::~shared_ptr
            ((shared_ptr<Aws::Crt::Http::HttpStream> *)(this + 4));
  return this;
}
