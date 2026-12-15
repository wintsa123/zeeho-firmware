// 功能：通过过程链接表转发对 android::sp::operator= 的调用。
// 名称：operator=
// 地址：0x1259c
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<volume::VolumeManagerNotifierProxy>::operator=
          (sp<volume::VolumeManagerNotifierProxy> *this,VolumeManagerNotifierProxy *param_1)

{
  operator=(this,param_1);
  return;
}
