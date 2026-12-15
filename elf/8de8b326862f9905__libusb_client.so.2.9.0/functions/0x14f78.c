// 功能：析构 UsbManager 对象。
// 名称：~UsbManager
// 地址：0x14f78
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00014f4a) */
/* WARNING: Removing unreachable block (ram,0x00014f38) */
/* WARNING: Removing unreachable block (ram,0x00014f40) */
/* WARNING: Removing unreachable block (ram,0x00014f1a) */
/* usb::UsbManager::~UsbManager() */

UsbManager * __thiscall usb::UsbManager::~UsbManager(UsbManager *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  wp<usb::UsbManagerNotifierItf> awStack_30 [12];

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xa4)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  piVar2 = DAT_0002612c;
  if (*(int *)(this + 4) != 0) {
    pcVar3 = *(code **)(*DAT_0002612c + 0x10);
    android::wp<usb::UsbManagerNotifierItf>::wp(awStack_30,(sp *)(this + 4));
    (*pcVar3)(piVar2,awStack_30);
    android::wp<usb::UsbManagerNotifierItf>::~wp(awStack_30);
    piVar2 = *(int **)(this + 4);
    if (piVar2 != (int *)0x0) {
      android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
    }
    *(undefined4 *)(this + 4) = 0;
    iVar1 = (**(code **)(*DAT_0002612c + 0x14))();
    piVar2 = DAT_00026140;
    if (iVar1 == 0) {
      pcVar3 = *(code **)(*DAT_00026140 + 0x1c);
      android::IInterface::asBinder();
      (*pcVar3)(piVar2,awStack_30);
      android::sp<android::IBinder>::~sp((sp<android::IBinder> *)awStack_30);
      android::sp<usb::UsbManagerNotifierProxy>::operator=
                ((sp<usb::UsbManagerNotifierProxy> *)&DAT_0002612c,(UsbManagerNotifierProxy *)0x0);
      if (DAT_00026144 != (int *)0x0) {
        android::RefBase::decStrong((void *)(*(int *)(*DAT_00026144 + -0xc) + (int)DAT_00026144));
      }
      DAT_00026144 = (int *)0x0;
    }
  }
  android::sp<usb::UsbHostNotifierItf>::~sp((sp<usb::UsbHostNotifierItf> *)(this + 8));
  android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)(this + 4));
  return this;
}
