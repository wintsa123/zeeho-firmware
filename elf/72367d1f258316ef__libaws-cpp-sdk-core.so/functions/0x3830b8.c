// 功能：Defaults::SetLegacyClientConfiguration 为客户端应用 legacy 默认配置：仅把重试策略初始化为 "default" 并赋给配置对象。
// 名称：SetLegacyClientConfiguration
// 地址：0x3830b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::Defaults::SetLegacyClientConfiguration(Aws::Client::ClientConfiguration&) */

void Aws::Config::Defaults::SetLegacyClientConfiguration(ClientConfiguration *param_1)

{
  Client aCStack_34 [8];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"default",aaStack_14);
  Client::InitRetryStrategy(aCStack_34,asStack_2c);
  std::shared_ptr<Aws::Client::RetryStrategy>::operator=
            ((shared_ptr<Aws::Client::RetryStrategy> *)(param_1 + 0x58),(shared_ptr *)aCStack_34);
  std::shared_ptr<Aws::Client::RetryStrategy>::~shared_ptr
            ((shared_ptr<Aws::Client::RetryStrategy> *)aCStack_34);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}
