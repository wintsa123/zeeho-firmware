// 功能：发出 Api_BtPhone 的 m_signal_a2dp_disconnected 信号。
// 名称：m_signal_a2dp_disconnected
// 地址：0x3fcf0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_a2dp_disconnected() */

void __thiscall Api_BtPhone::m_signal_a2dp_disconnected(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x22,(void **)0x0);
  return;
}
