// 功能：构造 wp 对象。
// 名称：wp<device::DeviceManagerDeathNotifier>
// 地址：0x12b3a
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder::DeathRecipient>::wp<device::DeviceManagerDeathNotifier>(device::DeviceManagerDeathNotifier*)
    */

wp<android::IBinder::DeathRecipient> * __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<device::DeviceManagerDeathNotifier>
          (wp<android::IBinder::DeathRecipient> *this,DeviceManagerDeathNotifier *param_1)

{
  undefined4 uVar1;

  *(DeviceManagerDeathNotifier **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 != (DeviceManagerDeathNotifier *)0x0) {
    uVar1 = android::RefBase::createWeak(param_1 + *(int *)(*(int *)param_1 + -0xc));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
