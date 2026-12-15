// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_btAudioPlayTimeData
// 地址：0x3f8e8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btAudioPlayTimeData(BtPlaybackTime*) */

void __thiscall Api_BtPhone::m_signal_btAudioPlayTimeData(Api_BtPhone *this,BtPlaybackTime *param_1)

{
  BtPlaybackTime *local_14;
  void *local_10;
  BtPlaybackTime **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,10,&local_10);
  return;
}
