// 功能：构造 StandardRetryStrategy 对象。
// 名称：StandardRetryStrategy
// 地址：0x38097c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::StandardRetryStrategy(std::shared_ptr<Aws::Client::RetryQuotaContainer>,
   long) */

StandardRetryStrategy * __thiscall
Aws::Client::StandardRetryStrategy::StandardRetryStrategy
          (StandardRetryStrategy *this,shared_ptr *param_2,undefined4 param_3)

{
  uint __seed;

  RetryStrategy::RetryStrategy((RetryStrategy *)this);
  *(undefined ***)this = &PTR__StandardRetryStrategy_0065edd4;
  std::shared_ptr<Aws::Client::RetryQuotaContainer>::shared_ptr
            ((shared_ptr<Aws::Client::RetryQuotaContainer> *)(this + 4),param_2);
  *(undefined4 *)(this + 0xc) = param_3;
  __seed = time((time_t *)0x0);
  srand(__seed);
  return this;
}
