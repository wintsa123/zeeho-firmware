// 功能：QProgressDialog：设置 LabelText。
// 名称：setLabelText
// 地址：0x4191b188
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setLabelText(QString const&) */

void QProgressDialog::setLabelText(QString *param_1)

{
  int iVar1;
  int iVar2;
  int in_r1;
  QString *pQVar3;
  QString *pQVar4;
  QString *local_20;
  int local_1c;

  if (*(QString **)(*(int *)(param_1 + 4) + 0x154) == (QString *)0x0) {
    return;
  }
  local_20 = param_1;
  local_1c = in_r1;
  QLabel::setText(*(QString **)(*(int *)(param_1 + 4) + 0x154));
  iVar1 = QWidget::isVisible((QWidget *)param_1);
  pQVar3 = (QString *)0x0;
  if (iVar1 != 0) {
    pQVar3 = (QString *)
             ((*(int *)(*(int *)(param_1 + 0x14) + 0x18) - *(int *)(*(int *)(param_1 + 0x14) + 0x10)
              ) + 1);
  }
  (**(code **)(*(int *)param_1 + 0x38))(&local_20,param_1);
  pQVar4 = local_20;
  if ((int)local_20 < (int)pQVar3) {
    pQVar4 = pQVar3;
  }
  iVar2 = QWidget::isVisible((QWidget *)param_1);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) - *(int *)(*(int *)(param_1 + 0x14) + 0x14))
            + 1;
  }
  (**(code **)(*(int *)param_1 + 0x38))(&local_20,param_1);
  if (local_1c < iVar1) {
    local_1c = iVar1;
  }
  QWidget::resize((QWidget *)param_1,(int)pQVar4,local_1c);
  return;
}
