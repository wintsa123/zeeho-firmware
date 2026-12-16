// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1cf02
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<volume::IVolumeManager>::~BnInterface() */

void __thiscall
android::BnInterface<volume::IVolumeManager>::~BnInterface
          (BnInterface<volume::IVolumeManager> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
