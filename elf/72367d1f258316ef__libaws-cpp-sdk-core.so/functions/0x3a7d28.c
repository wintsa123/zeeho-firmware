// 功能：析构 RetryQuotaContainer 对象。
// 名称：~RetryQuotaContainer
// 地址：0x3a7d28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::RetryQuotaContainer::~RetryQuotaContainer() */

RetryQuotaContainer * __thiscall
Aws::Client::RetryQuotaContainer::~RetryQuotaContainer(RetryQuotaContainer *this)

{
  ~RetryQuotaContainer(this);
  operator_delete(this);
  return this;
}
