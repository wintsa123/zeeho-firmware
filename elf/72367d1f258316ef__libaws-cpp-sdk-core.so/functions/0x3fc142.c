// 功能：析构 ClientBootstrapCallbackData 对象。
// 名称：~ClientBootstrapCallbackData
// 地址：0x3fc142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ClientBootstrapCallbackData::~ClientBootstrapCallbackData() */

ClientBootstrapCallbackData * __thiscall
Aws::Crt::Io::ClientBootstrapCallbackData::~ClientBootstrapCallbackData
          (ClientBootstrapCallbackData *this)

{
  std::function<void()>::~function((function<void()> *)(this + 0x10));
  std::promise<void>::~promise((promise<void> *)(this + 4));
  return this;
}
