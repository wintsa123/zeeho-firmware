// 功能：析构 DefaultRetryQuotaContainer 对象。
// 名称：~DefaultRetryQuotaContainer
// 地址：0x3e32c4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::DefaultRetryQuotaContainer::~DefaultRetryQuotaContainer() */

DefaultRetryQuotaContainer * __thiscall
Aws::Client::DefaultRetryQuotaContainer::~DefaultRetryQuotaContainer
          (DefaultRetryQuotaContainer *this)

{
  ~DefaultRetryQuotaContainer(this);
  operator_delete(this);
  return this;
}
