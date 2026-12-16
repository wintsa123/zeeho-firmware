// 功能：析构 ServiceDeathRecipient 对象。
// 名称：~ServiceDeathRecipient
// 地址：0x24b78
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to accessory::ServiceDeathRecipient::~ServiceDeathRecipient() */

void __thiscall
accessory::ServiceDeathRecipient::~ServiceDeathRecipient(ServiceDeathRecipient *this)

{
  ~ServiceDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
