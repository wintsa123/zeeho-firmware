// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<spbt::BlueToothDataReceiverDeath>
// 地址：0x36628
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<spbt::BlueToothDataReceiverDeath>
          (wp<android::IBinder::DeathRecipient> *this,BlueToothDataReceiverDeath *param_1)

{
  wp<spbt::BlueToothDataReceiverDeath>(this,param_1);
  return;
}
