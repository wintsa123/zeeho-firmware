// 功能：构造 VolumeMbr 对象。
// 名称：VolumeMbr
// 地址：0x1f6ac
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f4b2) */
/* WARNING: Removing unreachable block (ram,0x0001f4da) */
/* volume::VolumeMbr::VolumeMbr(android::String8&) */

VolumeMbr * __thiscall volume::VolumeMbr::VolumeMbr(VolumeMbr *this,String8 *param_1)

{
  int iVar1;
  String8 *in_r2;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  *(undefined4 *)(this + *(int *)(iVar1 + -0xc)) = *(undefined4 *)(param_1 + 4);
  android::String8::String8((String8 *)(this + 4),"unknown");
  android::String8::String8((String8 *)(this + 8),in_r2);
  android::String8::String8((String8 *)(this + 0xc),"unknown");
  android::String8::String8((String8 *)(this + 0x10),"unknown");
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (VolumeMbr)0x0;
  return this;
}
