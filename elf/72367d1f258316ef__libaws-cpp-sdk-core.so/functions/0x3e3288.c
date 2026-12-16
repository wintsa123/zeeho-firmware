// 功能：析构 DefaultRetryQuotaContainer 对象。
// 名称：~DefaultRetryQuotaContainer
// 地址：0x3e3288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::~DefaultRetryQuotaContainer() */

DefaultRetryQuotaContainer * __thiscall
Aws::Client::DefaultRetryQuotaContainer::~DefaultRetryQuotaContainer
          (DefaultRetryQuotaContainer *this)

{
  *(undefined ***)this = &PTR__DefaultRetryQuotaContainer_0065ee04;
  Utils::Threading::ReaderWriterLock::~ReaderWriterLock((ReaderWriterLock *)(this + 8));
  RetryQuotaContainer::~RetryQuotaContainer((RetryQuotaContainer *)this);
  return this;
}
