// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x138a2
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerCallbackWapper::attach(android::sp<volume::VolumeItf>
   const&) */

void __thiscall
sp_volume::SPVolumeManagerCallbackWapper::attach(SPVolumeManagerCallbackWapper *this,sp *param_1)

{
  attach(this + *(int *)(*(int *)this + -0x10),param_1);
  return;
}
