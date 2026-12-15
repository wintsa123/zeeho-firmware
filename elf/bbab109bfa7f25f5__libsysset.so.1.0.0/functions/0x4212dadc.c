// 功能：DataDefault：设置 Default。
// 名称：setDefault
// 地址：0x4212dadc
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

/* DataDefault::setDefault(QString, QVariant) */

void DataDefault::setDefault(QString *param_1,QVariant *param_2)

{
  int *piVar1;
  QVariant *this;

  piVar1 = (int *)QHash<QString,QVariant>::findNode
                            ((QHash<QString,QVariant> *)&DataDefaultPrivate::gDefSetting,param_1,
                             (uint *)0x0);
  if (*piVar1 == DataDefaultPrivate::gDefSetting) {
    QHash<QString,QVariant>::insert((QString *)&DataDefaultPrivate::gDefSetting,(QVariant *)param_1)
    ;
    return;
  }
  this = (QVariant *)
         QHash<QString,QVariant>::operator[]
                   ((QHash<QString,QVariant> *)&DataDefaultPrivate::gDefSetting,param_1);
  QVariant::operator=(this,param_2);
  return;
}
