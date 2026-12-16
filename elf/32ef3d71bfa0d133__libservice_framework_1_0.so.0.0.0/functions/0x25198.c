// 功能：实现 binderDied：处理相关业务逻辑；调用 accessory::ServiceDeathRecipient::binderDied、AutoTrace::AutoTrace、ServiceClientUtilBinder::disconnectToServcie、AutoTrace::~AutoTrace，使用字符串 "ServiceNotifyListenerUtilBinder"，读写参数对象字段，返回处理结果。
// 名称：binderDied
// 地址：0x25198
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDeathRecipient::binderDied(android::wp<android::IBinder> const&) */

void accessory::ServiceDeathRecipient::binderDied(wp *param_1)

{
  AutoTrace aAStack_1c [16];

  AutoTrace::AutoTrace(aAStack_1c,"ServiceNotifyListenerUtilBinder","binderDied",true);
  ServiceClientUtilBinder::disconnectToServcie(*(ServiceClientUtilBinder **)(param_1 + 4));
  AutoTrace::~AutoTrace(aAStack_1c);
  return;
}
