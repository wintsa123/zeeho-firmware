// 功能：发出 BT936Control 的 ATResponseConnectionStatus 信号。
// 名称：ATResponseConnectionStatus
// 地址：0x59330
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::ATResponseConnectionStatus(int, std::__cxx11::string) */

void BT936Control::ATResponseConnectionStatus(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x13,&local_14);
  return;
}
