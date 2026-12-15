// 功能：发出 Api_BtPhone 的 m_signal_headset_play 信号。
// 名称：m_signal_headset_play
// 地址：0x3fdb0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_headset_play() */

void __thiscall Api_BtPhone::m_signal_headset_play(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x28,(void **)0x0);
  return;
}
