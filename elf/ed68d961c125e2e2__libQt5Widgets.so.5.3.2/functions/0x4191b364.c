// 功能：QProgressDialog：设置 Bar。
// 名称：setBar
// 地址：0x4191b364
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setBar(QProgressBar*) */

void __thiscall QProgressDialog::setBar(QProgressDialog *this,QProgressBar *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_2c;
  int local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar4 = *(int *)(this + 4);
  if (param_1 == (QProgressBar *)0x0) {
    local_2c = 1;
    local_28 = 0x1de;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/dialogs/qprogressdialog.cpp";
    local_20 = "void QProgressDialog::setBar(QProgressBar*)";
    local_1c = "default";
    QMessageLogger::warning
              ((char *)&local_2c,"QProgressDialog::setBar: Cannot set a null progress bar");
  }
  else {
    piVar1 = *(int **)(iVar4 + 0x15c);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))();
    }
    *(QProgressBar **)(iVar4 + 0x15c) = param_1;
    iVar2 = QWidget::isVisible((QWidget *)this);
    iVar4 = 0;
    if (iVar2 != 0) {
      iVar4 = (*(int *)(*(int *)(this + 0x14) + 0x18) - *(int *)(*(int *)(this + 0x14) + 0x10)) + 1;
    }
    (**(code **)(*(int *)this + 0x38))(&local_2c,this);
    iVar2 = local_2c;
    if (local_2c < iVar4) {
      iVar2 = iVar4;
    }
    iVar3 = QWidget::isVisible((QWidget *)this);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = (*(int *)(*(int *)(this + 0x14) + 0x1c) - *(int *)(*(int *)(this + 0x14) + 0x14)) + 1;
    }
    (**(code **)(*(int *)this + 0x38))(&local_2c,this);
    if (local_28 < iVar4) {
      local_28 = iVar4;
    }
    QWidget::resize((QWidget *)this,iVar2,local_28);
  }
  return;
}
