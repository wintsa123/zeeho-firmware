// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<spfileplayer::FileplayerNotifierDeathRecipient>
// 地址：0x23740
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<spfileplayer::FileplayerNotifierDeathRecipient>
          (wp<android::IBinder::DeathRecipient> *this,sp *param_1)

{
  wp<spfileplayer::FileplayerNotifierDeathRecipient>(this,param_1);
  return;
}
