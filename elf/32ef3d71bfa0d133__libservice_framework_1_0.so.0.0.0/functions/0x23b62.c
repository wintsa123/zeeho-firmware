// 功能：析构 MultiProcessNotifierDeathRecipient 对象。
// 名称：~MultiProcessNotifierDeathRecipient
// 地址：0x23b62
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* virtual thunk to
   accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient() */

void __thiscall
accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient
          (MultiProcessNotifierDeathRecipient *this)

{
  ~MultiProcessNotifierDeathRecipient(this + *(int *)(*(int *)this + -0xc));
  return;
}
