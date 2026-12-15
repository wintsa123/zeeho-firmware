// 功能：析构 VolumeMbr 对象。
// 名称：~VolumeMbr
// 地址：0x1f73c
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeMbr::~VolumeMbr() */

void __thiscall volume::VolumeMbr::~VolumeMbr(VolumeMbr *this)

{
  ~VolumeMbr(this + *(int *)(*(int *)this + -0xc));
  return;
}
