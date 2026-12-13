// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// 名称：FUN_00021414
// 地址：0x21414
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

QObject * FUN_00021414(QObject *param_1,undefined4 param_2,QObject *param_3)

{
  QObject::QObject(param_1,param_3);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined ***)param_1 = &PTR_LAB_00022004_1_00033e10;
  return param_1;
}
