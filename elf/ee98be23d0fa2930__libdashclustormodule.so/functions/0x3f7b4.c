// 功能：发出 Api_BtPhone 的 m_signal_btPairedlist 信号。
// 名称：m_signal_btPairedlist
// 地址：0x3f7b4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::m_signal_btPairedlist(QList<_BtBondedDevice>, unsigned char) */

void Api_BtPhone::m_signal_btPairedlist(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,4,&local_14);
  return;
}
