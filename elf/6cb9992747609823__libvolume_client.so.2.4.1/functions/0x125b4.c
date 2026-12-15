// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<volume::VolumeManagerDeathNotifier>
// 地址：0x125b4
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<volume::VolumeManagerDeathNotifier>
          (wp<android::IBinder::DeathRecipient> *this,VolumeManagerDeathNotifier *param_1)

{
  wp<volume::VolumeManagerDeathNotifier>(this,param_1);
  return;
}
