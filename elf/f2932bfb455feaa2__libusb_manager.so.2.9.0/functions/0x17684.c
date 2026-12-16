// 功能：SPUsbManagerCallbackWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x17684
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* sp_usb::SPUsbManagerCallbackWapper::onEvent(unsigned int, int) */

undefined4 __thiscall
sp_usb::SPUsbManagerCallbackWapper::onEvent
          (SPUsbManagerCallbackWapper *this,uint param_1,int param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  SPUsbManagerCallbackWapper *pSVar3;
  Mutex *local_1c;

  local_1c = (Mutex *)(this + 4);
  pSVar3 = this;
  android::Mutex::lock(local_1c);
  __android_log_print(4,"SPUsbManagerCallbackWapper","SPUsbManagerCallbackWapper::onEvent\n");
  uVar1 = 0;
  if (*(int *)(this + 0x1c) != 0) {
    __android_log_print(4,"SPUsbManagerCallbackWapper",&DAT_0001832e);
    pcVar2 = *(code **)(**(int **)(this + 0x1c) + 8);
    uVar1 = (*pcVar2)(*(int **)(this + 0x1c),param_1,param_2,pcVar2,pSVar3);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return uVar1;
}
