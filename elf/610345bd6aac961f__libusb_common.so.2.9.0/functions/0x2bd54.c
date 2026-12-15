// 功能：BnUsbManager：添加 HostNotifier。
// 名称：addHostNotifier
// 地址：0x2bd54
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManager::addHostNotifier(android::sp<android::IBinder> const&) */

undefined4 __thiscall usb::BnUsbManager::addHostNotifier(BnUsbManager *this,sp *param_1)

{
  char *__assertion;
  int iVar1;
  int iVar2;
  UsbHostNotifierWapper *this_00;
  UsbHostNotifierDeathRecipient *this_01;
  uint __line;
  code *pcVar3;
  int *piVar4;
  Mutex *local_3c;
  UsbHostNotifierWapper *local_38;
  UsbHostNotifierDeathRecipient *local_34;
  BnUsbManager *local_30;
  sp<usb::UsbHostNotifierWapper> asStack_2c [8];

  if (*(int *)param_1 == 0) {
    __line = 0x283;
    __assertion = "notifier.get()";
  }
  else {
    android::IPCThreadState::self();
    iVar1 = android::IPCThreadState::getCallingPid();
    local_3c = (Mutex *)(this + 0x18);
    android::Mutex::lock(local_3c);
    iVar2 = FUN_0002b252(this + 0x58,iVar1);
    if (iVar2 < 0) {
      this_00 = operator_new(0x28);
      UsbHostNotifierWapper::UsbHostNotifierWapper(this_00,param_1);
      local_38 = this_00;
      android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
      local_30 = (BnUsbManager *)iVar1;
      android::sp<usb::UsbHostNotifierWapper>::sp(asStack_2c,(sp *)&local_38);
      android::SortedVectorImpl::add(this + 0x58);
      android::sp<usb::UsbHostNotifierWapper>::~sp(asStack_2c);
      piVar4 = *(int **)(this + 0x14);
      pcVar3 = *(code **)(*piVar4 + 0x14);
      android::wp<usb::UsbHostNotifierItf>::wp<usb::UsbHostNotifierWapper>
                ((wp<usb::UsbHostNotifierItf> *)&local_30,(sp *)&local_38);
      (*pcVar3)(piVar4,(wp<usb::UsbHostNotifierItf> *)&local_30);
      android::wp<usb::UsbHostNotifierItf>::~wp((wp<usb::UsbHostNotifierItf> *)&local_30);
      local_30 = this;
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      this_01 = operator_new(0x14);
      UsbHostNotifierDeathRecipient::UsbHostNotifierDeathRecipient(this_01,(sp *)&local_30,iVar1);
      local_34 = this_01;
      android::RefBase::incStrong(this_01 + *(int *)(*(int *)this_01 + -0xc));
      android::sp<usb::BnUsbManager>::~sp((sp<usb::BnUsbManager> *)&local_30);
      local_30 = (BnUsbManager *)iVar1;
      android::sp<usb::UsbHostNotifierDeathRecipient>::sp
                ((sp<usb::UsbHostNotifierDeathRecipient> *)asStack_2c,(sp *)&local_34);
      android::SortedVectorImpl::add(this + 0x6c);
      android::sp<usb::UsbHostNotifierDeathRecipient>::~sp
                ((sp<usb::UsbHostNotifierDeathRecipient> *)asStack_2c);
      piVar4 = *(int **)param_1;
      pcVar3 = *(code **)(*piVar4 + 0x18);
      local_30 = (BnUsbManager *)local_34;
      if (local_34 != (UsbHostNotifierDeathRecipient *)0x0) {
        android::RefBase::incStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
      }
      (*pcVar3)(piVar4,(wp<usb::UsbHostNotifierItf> *)&local_30,0);
      android::sp<android::IBinder::DeathRecipient>::~sp
                ((sp<android::IBinder::DeathRecipient> *)&local_30);
      android::sp<usb::UsbHostNotifierDeathRecipient>::~sp
                ((sp<usb::UsbHostNotifierDeathRecipient> *)&local_34);
      android::sp<usb::UsbHostNotifierWapper>::~sp((sp<usb::UsbHostNotifierWapper> *)&local_38);
      android::Mutex::Autolock::~Autolock((Autolock *)&local_3c);
      return 0;
    }
    __line = 0x28c;
    __assertion = "index < 0";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"IUsbManager.cpp",__line,
                "virtual int usb::BnUsbManager::addHostNotifier(const android::sp<android::IBinder>&)"
               );
}
