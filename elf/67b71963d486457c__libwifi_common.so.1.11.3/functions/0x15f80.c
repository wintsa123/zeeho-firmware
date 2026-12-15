// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x15f80
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::ServiceNotify>::sp(sp<accessory::ServiceNotify> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
