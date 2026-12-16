// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x36520
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<spbt::BTApplicationDeathRecipient>::sp
          (sp<spbt::BTApplicationDeathRecipient> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
