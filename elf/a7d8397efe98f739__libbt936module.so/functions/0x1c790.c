// 功能：发出 BT936Module 的 bt936CallBackConnectionStatus 信号。
// 名称：bt936CallBackConnectionStatus
// 地址：0x1c790
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackConnectionStatus(int, std::__cxx11::string) */

void BT936Module::bt936CallBackConnectionStatus(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0xd,&local_14);
  return;
}
