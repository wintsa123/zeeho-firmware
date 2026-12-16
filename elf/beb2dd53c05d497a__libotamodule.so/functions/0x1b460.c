// 功能：发出 OTAModule 的 noRegisterDevice 信号。
// 名称：noRegisterDevice
// 地址：0x1b460
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::noRegisterDevice(bool, std::__cxx11::string) */

void OTAModule::noRegisterDevice(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,&local_14);
  return;
}
