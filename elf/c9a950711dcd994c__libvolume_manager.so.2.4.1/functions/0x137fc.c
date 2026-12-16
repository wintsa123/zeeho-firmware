// 功能：析构 SPVolumeImpl 对象。
// 名称：~SPVolumeImpl
// 地址：0x137fc
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::~SPVolumeImpl() */

SPVolumeImpl * __thiscall sp_volume::SPVolumeImpl::~SPVolumeImpl(SPVolumeImpl *this)

{
  *(undefined ***)this = &PTR_getUuid_00024e4c;
  android::String8::~String8((String8 *)(this + 0x24));
  android::String8::~String8((String8 *)(this + 0x20));
  android::String8::~String8((String8 *)(this + 0x1c));
  android::String8::~String8((String8 *)(this + 0x18));
  android::String8::~String8((String8 *)(this + 0x14));
  android::String8::~String8((String8 *)(this + 0x10));
  android::String8::~String8((String8 *)(this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  return this;
}
