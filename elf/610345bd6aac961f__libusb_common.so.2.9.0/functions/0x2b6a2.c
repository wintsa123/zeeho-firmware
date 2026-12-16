// 功能：构造 BnUsbManager 对象。
// 名称：BnUsbManager
// 地址：0x2b6a2
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002b410) */
/* WARNING: Removing unreachable block (ram,0x0002b422) */
/* WARNING: Removing unreachable block (ram,0x0002b41a) */
/* WARNING: Removing unreachable block (ram,0x0002b42e) */
/* usb::BnUsbManager::BnUsbManager(android::sp<usb::UsbManagerImplItf> const&) */

BnUsbManager * __thiscall usb::BnUsbManager::BnUsbManager(BnUsbManager *this,sp *param_1)

{
  UsbManagerNotifierProxy *this_00;
  UsbHostNotifierProxy *this_01;
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  UsbManagerNotifierProxy *apUStack_2c [2];

  android::RefBase::RefBase((RefBase *)(this + 0x84));
  android::BnInterface<usb::IUsbManager>::BnInterface();
  *(undefined4 *)this = 0x453e4;
  *(undefined4 *)(this + 0x84) = 0x45504;
  *(undefined4 *)(this + 4) = 0x454a4;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x18),(pthread_mutexattr_t *)0x0);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x30),8,0);
  *(undefined ***)(this + 0x30) = &PTR__SortedVector_00044a1c;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x44),8,0);
  *(undefined ***)(this + 0x44) = &PTR__SortedVector_00044a48;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x58),8,0);
  *(undefined ***)(this + 0x58) = &PTR__SortedVector_00044a74;
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)(this + 0x6c),8,0);
  *(undefined4 *)(this + 0x80) = 0;
  piVar4 = *(int **)param_1;
  *(undefined ***)(this + 0x6c) = &PTR__SortedVector_00044aa0;
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("impl.get()","IUsbManager.cpp",0x228,
                  "usb::BnUsbManager::BnUsbManager(const android::sp<usb::UsbManagerImplItf>&)");
  }
  android::RefBase::incStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  piVar2 = *(int **)(this + 0x80);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(this + 0x80) = piVar4;
  this_00 = operator_new(0x38);
  UsbManagerNotifierProxy::UsbManagerNotifierProxy(this_00);
  android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
  piVar4 = *(int **)(this + 0x10);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  piVar4 = *(int **)(this + 0x80);
  *(UsbManagerNotifierProxy **)(this + 0x10) = this_00;
  iVar1 = *(int *)(*piVar4 + -0xa4);
  pcVar3 = *(code **)(*(int *)((int)piVar4 + iVar1) + 8);
  apUStack_2c[0] = this_00 + *(int *)(*(int *)this_00 + -0x18);
  android::RefBase::incStrong
            (apUStack_2c[0] + *(int *)(*(int *)(this_00 + *(int *)(*(int *)this_00 + -0x18)) + -0xc)
            );
  (*pcVar3)((int)piVar4 + iVar1,(sp<usb::UsbManagerNotifierItf> *)apUStack_2c);
  android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)apUStack_2c);
  this_01 = operator_new(0x38);
  UsbHostNotifierProxy::UsbHostNotifierProxy(this_01);
  android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
  piVar4 = *(int **)(this + 0x14);
  if (piVar4 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
  }
  piVar4 = *(int **)(this + 0x80);
  *(UsbHostNotifierProxy **)(this + 0x14) = this_01;
  iVar1 = *(int *)(*piVar4 + -0xa4);
  pcVar3 = *(code **)(*(int *)((int)piVar4 + iVar1) + 0xc);
  apUStack_2c[0] = (UsbManagerNotifierProxy *)(this_01 + *(int *)(*(int *)this_01 + -0x20));
  android::RefBase::incStrong
            ((UsbHostNotifierProxy *)
             (apUStack_2c[0] +
             *(int *)(*(int *)(this_01 + *(int *)(*(int *)this_01 + -0x20)) + -0xc)));
  (*pcVar3)((int)piVar4 + iVar1,(sp<usb::UsbHostNotifierItf> *)apUStack_2c);
  android::sp<usb::UsbHostNotifierItf>::~sp((sp<usb::UsbHostNotifierItf> *)apUStack_2c);
  return this;
}
