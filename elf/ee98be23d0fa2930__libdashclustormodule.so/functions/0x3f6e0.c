// 功能：发出 Api_BtPhone 的 m_signal_btphone_scan 信号。
// 名称：m_signal_btphone_scan
// 地址：0x3f6e0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btphone_scan() */

void __thiscall Api_BtPhone::m_signal_btphone_scan(Api_BtPhone *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
