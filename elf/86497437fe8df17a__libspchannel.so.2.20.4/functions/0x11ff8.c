// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x11ff8
// 组件：libspchannel.so.2.20.4
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<accessory::ChannelManager>::operator=
          (sp<accessory::ChannelManager> *this,ChannelManager *param_1)

{
  operator=(this,param_1);
  return;
}
