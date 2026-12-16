// 功能：析构 DefaultRetryStrategy 对象。
// 名称：~DefaultRetryStrategy
// 地址：0x3a5804
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryStrategy::~DefaultRetryStrategy() */

DefaultRetryStrategy * __thiscall
Aws::Client::DefaultRetryStrategy::~DefaultRetryStrategy(DefaultRetryStrategy *this)

{
  *(undefined ***)this = &PTR__DefaultRetryStrategy_0065ec94;
  RetryStrategy::~RetryStrategy((RetryStrategy *)this);
  return this;
}
