// 功能：析构 SPDeviceManagerCallbackWapper 对象。
// 名称：~SPDeviceManagerCallbackWapper
// 地址：0x15100
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015084) */
/* WARNING: Removing unreachable block (ram,0x00015072) */
/* WARNING: Removing unreachable block (ram,0x0001507a) */
/* WARNING: Removing unreachable block (ram,0x00015058) */
/* sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper() */

SPDeviceManagerCallbackWapper * __thiscall
sp_device::SPDeviceManagerCallbackWapper::~SPDeviceManagerCallbackWapper
          (SPDeviceManagerCallbackWapper *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x20)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  return this;
}
