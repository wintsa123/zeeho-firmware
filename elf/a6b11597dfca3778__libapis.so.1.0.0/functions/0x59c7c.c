// 功能：发出 OTAControl 的 noRegisterDevice 信号。
// 名称：noRegisterDevice
// 地址：0x59c7c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::noRegisterDevice(bool, std::__cxx11::string) */

void OTAControl::noRegisterDevice(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,10,&local_14);
  return;
}
