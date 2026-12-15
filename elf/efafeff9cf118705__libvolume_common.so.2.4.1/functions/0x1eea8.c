// 功能：VolumeManagerNotifierProxy：处理 Event 事件。
// 名称：onEvent
// 地址：0x1eea8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManagerNotifierProxy::onEvent(unsigned int, int) */

void __thiscall
volume::VolumeManagerNotifierProxy::onEvent
          (VolumeManagerNotifierProxy *this,uint param_1,int param_2)

{
  onEvent(this + *(int *)(*(int *)this + -0x18),param_1,param_2);
  return;
}
