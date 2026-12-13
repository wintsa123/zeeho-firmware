// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_0001c694
// 地址：0x1c694
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_0001c694(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00021fbe_1_00033db4;
  FUN_0001c680(DAT_00034588);
  DAT_00034588 = 0;
  QObject::~QObject(param_1);
  return param_1;
}
