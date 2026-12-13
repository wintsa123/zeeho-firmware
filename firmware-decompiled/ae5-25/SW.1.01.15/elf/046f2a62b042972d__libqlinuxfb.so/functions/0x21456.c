// 功能：功能未能确认；可见对 QObject 的调用。
// 名称：FUN_00021456
// 地址：0x21456
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_00021456(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00022004_1_00033e10;
  QObject::~QObject(param_1);
  return param_1;
}
