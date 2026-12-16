// 功能：构造 DefaultRetryQuotaContainer 对象。
// 名称：DefaultRetryQuotaContainer
// 地址：0x380b04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::DefaultRetryQuotaContainer() */

DefaultRetryQuotaContainer * __thiscall
Aws::Client::DefaultRetryQuotaContainer::DefaultRetryQuotaContainer
          (DefaultRetryQuotaContainer *this)

{
  RetryQuotaContainer::RetryQuotaContainer((RetryQuotaContainer *)this);
  *(undefined ***)this = &PTR__DefaultRetryQuotaContainer_0065ee04;
  Utils::Threading::ReaderWriterLock::ReaderWriterLock((ReaderWriterLock *)(this + 8));
  *(undefined4 *)(this + 0xd0) = 500;
  return this;
}
