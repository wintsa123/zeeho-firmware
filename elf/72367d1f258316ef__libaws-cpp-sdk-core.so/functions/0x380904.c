// 功能：构造 StandardRetryStrategy 对象。
// 名称：StandardRetryStrategy
// 地址：0x380904
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::StandardRetryStrategy::StandardRetryStrategy(long) */

StandardRetryStrategy * __thiscall
Aws::Client::StandardRetryStrategy::StandardRetryStrategy(StandardRetryStrategy *this,long param_1)

{
  uint __seed;
  shared_ptr asStack_18 [12];

  RetryStrategy::RetryStrategy((RetryStrategy *)this);
  *(undefined ***)this = &PTR__StandardRetryStrategy_0065edd4;
  MakeShared<Aws::Client::DefaultRetryQuotaContainer>((char *)asStack_18);
  std::shared_ptr<Aws::Client::RetryQuotaContainer>::
  shared_ptr<Aws::Client::DefaultRetryQuotaContainer,void>
            ((shared_ptr<Aws::Client::RetryQuotaContainer> *)(this + 4),asStack_18);
  std::shared_ptr<Aws::Client::DefaultRetryQuotaContainer>::~shared_ptr
            ((shared_ptr<Aws::Client::DefaultRetryQuotaContainer> *)asStack_18);
  *(long *)(this + 0xc) = param_1;
  __seed = time((time_t *)0x0);
  srand(__seed);
  return this;
}
