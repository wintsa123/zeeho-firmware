// 功能：析构 VolumeManagerNotifierDeathRecipient 对象。
// 名称：~VolumeManagerNotifierDeathRecipient
// 地址：0x1d1a8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d146) */
/* WARNING: Removing unreachable block (ram,0x0001d14c) */
/* volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient() */

VolumeManagerNotifierDeathRecipient * __thiscall
volume::VolumeManagerNotifierDeathRecipient::~VolumeManagerNotifierDeathRecipient
          (VolumeManagerNotifierDeathRecipient *this)

{
  *(undefined4 *)this = 0x329b0;
  *(undefined4 *)(this + 0xc) = 0x329d8;
  android::sp<volume::BnVolumeManager>::~sp((sp<volume::BnVolumeManager> *)(this + 4));
  *(undefined **)this = &DAT_00032954;
  *(undefined **)(this + 0xc) = &DAT_0003297c;
  android::RefBase::~RefBase((RefBase *)(this + 0xc));
  return this;
}
