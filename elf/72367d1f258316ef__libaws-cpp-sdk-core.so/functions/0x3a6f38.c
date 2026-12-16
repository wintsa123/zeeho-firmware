// 功能：析构 StandardRetryStrategy 对象。
// 名称：~StandardRetryStrategy
// 地址：0x3a6f38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::~StandardRetryStrategy() */

StandardRetryStrategy * __thiscall
Aws::Client::StandardRetryStrategy::~StandardRetryStrategy(StandardRetryStrategy *this)

{
  ~StandardRetryStrategy(this);
  operator_delete(this);
  return this;
}
