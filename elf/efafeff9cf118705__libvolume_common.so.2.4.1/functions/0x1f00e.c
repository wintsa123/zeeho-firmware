// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x1f00e
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManagerNotifierWapper::attach(android::sp<volume::VolumeItf>
   const&) */

void __thiscall
volume::VolumeManagerNotifierWapper::attach(VolumeManagerNotifierWapper *this,sp *param_1)

{
  attach((sp *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
