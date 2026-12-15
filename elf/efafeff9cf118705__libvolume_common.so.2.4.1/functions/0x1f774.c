// 功能：析构 VolumeMbr 对象。
// 名称：~VolumeMbr
// 地址：0x1f774
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f720) */
/* WARNING: Removing unreachable block (ram,0x0001f718) */
/* WARNING: Removing unreachable block (ram,0x0001f70c) */
/* volume::VolumeMbr::~VolumeMbr() */

VolumeMbr * __thiscall volume::VolumeMbr::~VolumeMbr(VolumeMbr *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  android::String8::~String8((String8 *)(this + 0x10));
  android::String8::~String8((String8 *)(this + 0xc));
  android::String8::~String8((String8 *)(this + 8));
  android::String8::~String8((String8 *)(this + 4));
  return this;
}
