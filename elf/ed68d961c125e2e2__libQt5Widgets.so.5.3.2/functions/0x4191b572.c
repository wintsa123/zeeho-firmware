// 功能：QProgressDialog：设置 值。
// 名称：setValue
// 地址：0x4191b572
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setValue(int) */

void QProgressDialog::setValue(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_r1;
  int iVar6;
  int local_28;
  int local_24;

  iVar6 = *(int *)(param_1 + 4);
  local_28 = param_1;
  local_24 = in_r1;
  iVar1 = QProgressBar::value(*(QProgressBar **)(iVar6 + 0x15c));
  if (iVar1 == in_r1) {
    return;
  }
  iVar1 = QProgressBar::value(*(QProgressBar **)(iVar6 + 0x15c));
  if ((iVar1 == -1) &&
     (iVar1 = QProgressBar::maximum(*(QProgressBar **)(iVar6 + 0x15c)), iVar1 == in_r1)) {
    return;
  }
  QProgressBar::setValue(*(QProgressBar **)(iVar6 + 0x15c),in_r1);
  if (*(char *)(iVar6 + 0x164) != '\0') {
    if ((*(byte *)(*(int *)(param_1 + 0x14) + 0xe) & 3) != 0) {
      QCoreApplication::processEvents(0);
    }
    goto LAB_4191b5e4;
  }
  if (in_r1 == 0) {
    QElapsedTimer::start();
    QTimer::start(*(int *)(iVar6 + 0x160));
    return;
  }
  iVar1 = QElapsedTimer::elapsed();
  if (iVar1 < *(int *)(iVar6 + 0x17c)) {
    if (iVar1 < 0x33) goto LAB_4191b5e4;
    iVar2 = maximum((QProgressDialog *)param_1);
    iVar3 = minimum((QProgressDialog *)param_1);
    iVar4 = minimum((QProgressDialog *)param_1);
    iVar4 = in_r1 - iVar4;
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    iVar5 = __aeabi_idiv(0x7fffffff,iVar1);
    iVar2 = (iVar2 - iVar3) - iVar4;
    if (iVar2 < iVar5) {
      iVar1 = __aeabi_idiv(iVar1 * iVar2,iVar4);
    }
    else {
      iVar2 = __aeabi_idiv(iVar2,iVar4);
      iVar1 = iVar1 * iVar2;
    }
    if (iVar1 < *(int *)(iVar6 + 0x17c)) goto LAB_4191b5e4;
  }
  iVar2 = QWidget::isVisible((QWidget *)param_1);
  iVar1 = 0;
  if (iVar2 != 0) {
    iVar1 = (*(int *)(*(int *)(param_1 + 0x14) + 0x18) - *(int *)(*(int *)(param_1 + 0x14) + 0x10))
            + 1;
  }
  (**(code **)(*(int *)param_1 + 0x38))(&local_28,param_1);
  if (iVar1 < local_28) {
    iVar1 = local_28;
  }
  iVar3 = QWidget::isVisible((QWidget *)param_1);
  iVar2 = 0;
  if (iVar3 != 0) {
    iVar2 = (*(int *)(*(int *)(param_1 + 0x14) + 0x1c) - *(int *)(*(int *)(param_1 + 0x14) + 0x14))
            + 1;
  }
  (**(code **)(*(int *)param_1 + 0x38))(&local_28,param_1);
  if (local_24 < iVar2) {
    local_24 = iVar2;
  }
  QWidget::resize((QWidget *)param_1,iVar1,local_24);
  QWidget::show((QWidget *)param_1);
  *(undefined1 *)(iVar6 + 0x164) = 1;
LAB_4191b5e4:
  iVar1 = QProgressBar::maximum(*(QProgressBar **)(iVar6 + 0x15c));
  if ((iVar1 == in_r1) && (*(char *)(iVar6 + 0x181) != '\0')) {
    reset((QProgressDialog *)param_1);
    return;
  }
  return;
}
