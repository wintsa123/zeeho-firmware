// 功能：构造 BpUsbManager 对象。
// 名称：BpUsbManager
// 地址：0x2aa1c
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BpUsbManager::BpUsbManager(android::sp<android::IBinder> const&) */

BpUsbManager * __thiscall usb::BpUsbManager::BpUsbManager(BpUsbManager *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<usb::IUsbManager>::BpInterface
            ((BpInterface<usb::IUsbManager> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
