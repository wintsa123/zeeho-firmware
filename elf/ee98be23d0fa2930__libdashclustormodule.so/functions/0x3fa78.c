// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：m_signal_btphone_callcomming
// 地址：0x3fa78
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btphone_callcomming(_BTAddr, QString, QString) */

void Api_BtPhone::m_signal_btphone_callcomming
               (QObject *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  void *local_18;
  undefined4 *puStack_14;
  undefined4 local_10;
  undefined4 local_c;

  puStack_14 = &local_20;
  local_18 = (void *)0x0;
  local_c = param_5;
  local_20 = param_2;
  uStack_1c = param_3;
  local_10 = param_4;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x13,&local_18);
  return;
}
