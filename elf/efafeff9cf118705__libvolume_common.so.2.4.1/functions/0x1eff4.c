// 功能：VolumeManagerNotifierWapper：处理 Event 事件。
// 名称：onEvent
// 地址：0x1eff4
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManagerNotifierWapper::onEvent(unsigned int, int) */

void __thiscall
volume::VolumeManagerNotifierWapper::onEvent
          (VolumeManagerNotifierWapper *this,uint param_1,int param_2)

{
  onEvent((uint)(this + *(int *)(*(int *)this + -0x18)),param_1);
  return;
}
