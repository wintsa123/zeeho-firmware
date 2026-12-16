// 功能：析构 Volume 对象。
// 名称：~Volume
// 地址：0x1fc5c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fba0) */
/* WARNING: Removing unreachable block (ram,0x0001fba8) */
/* volume::Volume::~Volume() */

Volume * __thiscall volume::Volume::~Volume(Volume *this)

{
  *(undefined4 *)this = 0x33e38;
  *(undefined4 *)(this + 0x38) = 0x33e80;
  android::String8::~String8((String8 *)(this + 0x30));
  android::String8::~String8((String8 *)(this + 0x2c));
  android::String8::~String8((String8 *)(this + 0x28));
  android::sp<volume::VolumeMbr>::~sp((sp<volume::VolumeMbr> *)(this + 0x24));
  android::String8::~String8((String8 *)(this + 0x20));
  android::String8::~String8((String8 *)(this + 0x1c));
  android::String8::~String8((String8 *)(this + 0x18));
  android::String8::~String8((String8 *)(this + 0x14));
  android::String8::~String8((String8 *)(this + 0x10));
  android::String8::~String8((String8 *)(this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00033da8;
  *(undefined **)(this + 0x38) = &DAT_00033df0;
  android::RefBase::~RefBase((RefBase *)(this + 0x38));
  return this;
}
