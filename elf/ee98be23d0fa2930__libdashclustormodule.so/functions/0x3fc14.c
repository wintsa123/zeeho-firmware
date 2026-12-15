// 功能：发出 Api_BtPhone 的 m_signal_btMusicStop 信号。
// 名称：m_signal_btMusicStop
// 地址：0x3fc14
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btMusicStop() */

void __thiscall Api_BtPhone::m_signal_btMusicStop(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1c,(void **)0x0);
  return;
}
