// 功能：BnInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1e0f8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BnInterface<volume::IVolumeManagerNotifier>::onAsBinder() */

BnInterface<volume::IVolumeManagerNotifier> * __thiscall
android::BnInterface<volume::IVolumeManagerNotifier>::onAsBinder
          (BnInterface<volume::IVolumeManagerNotifier> *this)

{
  return this + 4;
}
