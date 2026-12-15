// 功能：发出 BT936Module 的 bt936CallBackPrimaryDevice 信号。
// 名称：bt936CallBackPrimaryDevice
// 地址：0x1c940
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::bt936CallBackPrimaryDevice(std::__cxx11::string, int) */

void BT936Module::bt936CallBackPrimaryDevice(QObject *param_1)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,0x16,&local_14);
  return;
}
