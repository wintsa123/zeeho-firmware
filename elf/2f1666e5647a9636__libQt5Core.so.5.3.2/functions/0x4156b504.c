// 功能：实现 value：处理相关业务逻辑；调用 QSettings::value、QVariant::QVariant、FUN_4156b3fa、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：value
// 地址：0x4156b504
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::value(QString const&, QVariant const&) const */

QString * QSettings::value(QString *param_1,QVariant *param_2)

{
  QVariant *in_r3;
  int *piVar1;
  QString *pQVar2;
  QVariant *apQStack_1c [2];

  piVar1 = *(int **)(param_2 + 4);
  pQVar2 = param_1;
  apQStack_1c[0] = param_2;
  ::QVariant::QVariant((QVariant *)param_1,in_r3);
  FUN_4156b3fa(apQStack_1c,piVar1);
  (**(code **)(*piVar1 + 0x10))(piVar1,apQStack_1c,param_1,*(code **)(*piVar1 + 0x10),pQVar2);
  FUN_414d7bdc(apQStack_1c);
  return param_1;
}
