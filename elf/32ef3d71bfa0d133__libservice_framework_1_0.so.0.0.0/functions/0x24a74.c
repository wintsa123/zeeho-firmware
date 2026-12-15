// 功能：构造 ServiceDeathRecipient 对象。
// 名称：ServiceDeathRecipient
// 地址：0x24a74
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDeathRecipient::ServiceDeathRecipient(accessory::ServiceClientUtilBinder*) */

ServiceDeathRecipient * __thiscall
accessory::ServiceDeathRecipient::ServiceDeathRecipient
          (ServiceDeathRecipient *this,ServiceClientUtilBinder *param_1)

{
  AutoTrace aAStack_24 [16];

  android::RefBase::RefBase((RefBase *)(this + 8));
  *(undefined4 *)this = 0x39c54;
  *(ServiceClientUtilBinder **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0x39c7c;
  AutoTrace::AutoTrace(aAStack_24,"ServiceNotifyListenerUtilBinder","ServiceDeathRecipient",true);
  AutoTrace::~AutoTrace(aAStack_24);
  return this;
}
