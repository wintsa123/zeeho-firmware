// 功能：QProgressDialog：设置 CancelButtonText。
// 名称：setCancelButtonText
// 地址：0x4191b2bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setCancelButtonText(QString const&) */

void QProgressDialog::setCancelButtonText(QString *param_1)

{
  QString *pQVar1;
  QPushButton *this;
  QString *in_r1;
  int iVar2;
  QString *pQVar3;
  QString *local_20;
  QString *local_1c;

  iVar2 = *(int *)(param_1 + 4);
  *(undefined1 *)(iVar2 + 0x183) = 0;
  local_20 = param_1;
  local_1c = in_r1;
  if (*(undefined4 **)in_r1 != &QArrayData::shared_null) {
    pQVar1 = *(QString **)(iVar2 + 0x158);
    if (pQVar1 != (QString *)0x0) {
      QAbstractButton::setText(pQVar1);
      goto LAB_4191b2e2;
    }
    this = operator_new(0x18);
    QPushButton::QPushButton(this,in_r1,(QWidget *)param_1);
  }
  setCancelButton((QPushButton *)param_1);
LAB_4191b2e2:
  iVar2 = QWidget::isVisible((QWidget *)param_1);
  pQVar1 = (QString *)0x0;
  if (iVar2 != 0) {
    pQVar1 = (QString *)
             ((*(int *)(*(int *)(param_1 + 0x14) + 0x18) - *(int *)(*(int *)(param_1 + 0x14) + 0x10)
              ) + 1);
  }
  (**(code **)(*(int *)param_1 + 0x38))(&local_20,param_1);
  pQVar3 = local_20;
  if ((int)local_20 < (int)pQVar1) {
    pQVar3 = pQVar1;
  }
  iVar2 = QWidget::isVisible((QWidget *)param_1);
  pQVar1 = (QString *)0x0;
  if (iVar2 != 0) {
    pQVar1 = (QString *)
             ((*(int *)(*(int *)(param_1 + 0x14) + 0x1c) - *(int *)(*(int *)(param_1 + 0x14) + 0x14)
              ) + 1);
  }
  (**(code **)(*(int *)param_1 + 0x38))(&local_20,param_1);
  if ((int)local_1c < (int)pQVar1) {
    local_1c = pQVar1;
  }
  QWidget::resize((QWidget *)param_1,(int)pQVar3,(int)local_1c);
  return;
}
