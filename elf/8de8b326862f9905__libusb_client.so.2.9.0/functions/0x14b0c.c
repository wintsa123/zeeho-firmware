// 功能：构造 UsbManager 对象。
// 名称：UsbManager
// 地址：0x14b0c
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::UsbManager() */

UsbManager * __thiscall usb::UsbManager::UsbManager(UsbManager *this)

{
  int *piVar1;

  android::RefBase::RefBase((RefBase *)(this + 0xc));
  *(undefined4 *)this = 0x25e0c;
  *(undefined4 *)(this + 0xc) = 0x25ec0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  piVar1 = (int *)FUN_0001484c();
  if (*piVar1 == 0) {
    __android_log_print(6,"UsbManager","service[%s] is not ready, why?");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","UsbManager.cpp",0x7f,"usb::UsbManager::UsbManager()");
  }
  return this;
}
