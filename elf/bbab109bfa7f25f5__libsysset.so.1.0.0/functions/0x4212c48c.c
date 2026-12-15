// 功能：DataDefault：读取 Default。
// 名称：getDefault
// 地址：0x4212c48c
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataDefault::getDefault(QString) */

QVariant *
DataDefault::getDefault(QVariant *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  QVariant *pQVar2;
  undefined4 local_20;
  QString *pQStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = 0x80000000;
  local_20 = 0;
  pQStack_1c = param_2;
  uStack_14 = param_4;
  if (*(int *)(DataDefaultPrivate::gDefSetting + 0xc) != 0) {
    piVar1 = (int *)QHash<QString,QVariant>::findNode
                              ((QHash<QString,QVariant> *)&DataDefaultPrivate::gDefSetting,param_2,
                               (uint *)0x0);
    if (*piVar1 != DataDefaultPrivate::gDefSetting) {
      pQVar2 = (QVariant *)(*piVar1 + 0x10);
      goto LAB_4212c4ac;
    }
  }
  pQVar2 = (QVariant *)&local_20;
LAB_4212c4ac:
  QVariant::QVariant(param_1,pQVar2);
  QVariant::~QVariant((QVariant *)&local_20);
  return param_1;
}
