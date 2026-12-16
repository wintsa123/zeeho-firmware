// 功能：析构 SPUsbManagerCallbackWapper 对象。
// 名称：~SPUsbManagerCallbackWapper
// 地址：0x17a8c
// 组件：libusb_manager.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017a10) */
/* WARNING: Removing unreachable block (ram,0x000179fe) */
/* WARNING: Removing unreachable block (ram,0x00017a06) */
/* WARNING: Removing unreachable block (ram,0x000179e4) */
/* sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper() */

SPUsbManagerCallbackWapper * __thiscall
sp_usb::SPUsbManagerCallbackWapper::~SPUsbManagerCallbackWapper(SPUsbManagerCallbackWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x18)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
