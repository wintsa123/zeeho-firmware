// 功能：析构 SPDeviceManagerCallbackWapper 对象。
// 名称：~SPDeviceManagerCallbackWapper
// 地址：0x1509c
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015034) */
/* WARNING: Removing unreachable block (ram,0x0001503a) */
/* WARNING: Removing unreachable block (ram,0x00015044) */
/* sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper() */

SPDeviceManagerCallbackWapper * __thiscall
sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper
          (SPDeviceManagerCallbackWapper *this)

{
  *(undefined4 *)this = 0x26e90;
  *(undefined4 *)this = 0x26e90;
  *(undefined4 *)(this + 0x20) = 0x26ec0;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00026de4;
  *(undefined **)(this + 0x20) = &DAT_00026e14;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
