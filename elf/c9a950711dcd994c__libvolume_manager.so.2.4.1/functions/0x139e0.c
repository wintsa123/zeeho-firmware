// 功能：析构 SPVolumeManagerCallbackWapper 对象。
// 名称：~SPVolumeManagerCallbackWapper
// 地址：0x139e0
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00013978) */
/* WARNING: Removing unreachable block (ram,0x0001397e) */
/* WARNING: Removing unreachable block (ram,0x00013988) */
/* sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper() */

SPVolumeManagerCallbackWapper * __thiscall
sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper
          (SPVolumeManagerCallbackWapper *this)

{
  *(undefined4 *)this = 0x24e90;
  *(undefined4 *)this = 0x24e90;
  *(undefined4 *)(this + 0x20) = 0x24ec0;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00024dd8;
  *(undefined **)(this + 0x20) = &DAT_00024e08;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
