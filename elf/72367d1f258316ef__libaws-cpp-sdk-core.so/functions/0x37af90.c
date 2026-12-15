// 功能：构造 AdaptiveRetryStrategy 对象。
// 名称：AdaptiveRetryStrategy
// 地址：0x37af90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AdaptiveRetryStrategy::AdaptiveRetryStrategy(std::shared_ptr<Aws::Client::RetryQuotaContainer>,
   long) */

AdaptiveRetryStrategy * __thiscall
Aws::Client::AdaptiveRetryStrategy::AdaptiveRetryStrategy
          (AdaptiveRetryStrategy *this,shared_ptr *param_2,undefined4 param_3)

{
  shared_ptr<Aws::Client::RetryQuotaContainer> asStack_18 [8];

  std::shared_ptr<Aws::Client::RetryQuotaContainer>::shared_ptr(asStack_18,param_2);
  StandardRetryStrategy::StandardRetryStrategy((StandardRetryStrategy *)this,asStack_18,param_3);
  std::shared_ptr<Aws::Client::RetryQuotaContainer>::~shared_ptr(asStack_18);
  *(undefined ***)this = &PTR__AdaptiveRetryStrategy_0065ea60;
  RetryTokenBucket::RetryTokenBucket((RetryTokenBucket *)(this + 0x10));
  this[0x80] = (AdaptiveRetryStrategy)0x0;
  return this;
}
