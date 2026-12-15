// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_btphone_disconnect
// 地址：0x3fae8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btphone_disconnect(_BTAddr*) */

void __thiscall Api_BtPhone::m_signal_btphone_disconnect(Api_BtPhone *this,_BTAddr *param_1)

{
  _BTAddr *local_14;
  void *local_10;
  _BTAddr **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x15,&local_10);
  return;
}
