// 功能：发出 Api_BtPhone 的 m_signal_headset_acceptcall 信号。
// 名称：m_signal_headset_acceptcall
// 地址：0x3fd50
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_headset_acceptcall() */

void __thiscall Api_BtPhone::m_signal_headset_acceptcall(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x25,(void **)0x0);
  return;
}
