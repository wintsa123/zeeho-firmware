// 功能：析构 SPUsbManagerCallbackWapper 对象。
// 名称：~SPUsbManagerCallbackWapper
// 地址：0x17a28
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000179c0) */
/* WARNING: Removing unreachable block (ram,0x000179c6) */
/* WARNING: Removing unreachable block (ram,0x000179d0) */
/* sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper() */

SPUsbManagerCallbackWapper * __thiscall
sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper(SPUsbManagerCallbackWapper *this)

{
  *(undefined4 *)this = 0x29e98;
  *(undefined4 *)this = 0x29e98;
  *(undefined4 *)(this + 0x20) = 0x29ec0;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined **)this = &DAT_00029cac;
  *(undefined **)(this + 0x20) = &DAT_00029cd4;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
