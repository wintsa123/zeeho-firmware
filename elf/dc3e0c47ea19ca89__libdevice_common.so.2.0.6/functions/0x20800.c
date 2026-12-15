// 功能：析构 Device 对象。
// 名称：~Device
// 地址：0x20800
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00020784) */
/* WARNING: Removing unreachable block (ram,0x00020772) */
/* WARNING: Removing unreachable block (ram,0x0002077a) */
/* WARNING: Removing unreachable block (ram,0x00020758) */
/* device::Device::~Device() */

Device * __thiscall device::Device::~Device(Device *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x2c)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
            ((SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
             (this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  return this;
}
