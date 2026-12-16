// 功能：构造 AdaptiveRetryStrategy 对象。
// 名称：AdaptiveRetryStrategy
// 地址：0x37af48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AdaptiveRetryStrategy::AdaptiveRetryStrategy(long) */

AdaptiveRetryStrategy * __thiscall
Aws::Client::AdaptiveRetryStrategy::AdaptiveRetryStrategy(AdaptiveRetryStrategy *this,long param_1)

{
  StandardRetryStrategy::StandardRetryStrategy((StandardRetryStrategy *)this,param_1);
  *(undefined ***)this = &PTR__AdaptiveRetryStrategy_0065ea60;
  RetryTokenBucket::RetryTokenBucket((RetryTokenBucket *)(this + 0x10));
  this[0x80] = (AdaptiveRetryStrategy)0x0;
  return this;
}
