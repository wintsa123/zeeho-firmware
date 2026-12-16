// 功能：析构 Device 对象。
// 名称：~Device
// 地址：0x2079c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020724) */
/* WARNING: Removing unreachable block (ram,0x0002072a) */
/* WARNING: Removing unreachable block (ram,0x00020734) */
/* device::Device::~Device() */

Device * __thiscall device::Device::~Device(Device *this)

{
  *(undefined4 *)this = 0x33e70;
  *(undefined4 *)this = 0x33e70;
  *(undefined4 *)(this + 0x20) = 0x33ec8;
  android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
             (this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  *(undefined ***)this = &PTR___cxa_pure_virtual_00033dd8;
  *(undefined **)(this + 0x20) = &DAT_00033e14;
  android::RefBase::~RefBase((RefBase *)(this + 0x20));
  return this;
}
