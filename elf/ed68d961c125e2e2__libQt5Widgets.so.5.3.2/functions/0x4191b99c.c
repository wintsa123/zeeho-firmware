// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QProgressDialog::canceled、QProgressDialog::reset、QProgressDialog::setMaximum、QProgressDialog::setMinimum、QProgressBar::setRange，使用字符串 "2canceled()"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_4191b99c
// 地址：0x4191b99c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191b99c(QString *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  switch(param_2) {
  case 0:
    QProgressDialog::canceled((QProgressDialog *)param_1);
    return;
  case 1:
    iVar1 = *(int *)(param_1 + 4);
    *(undefined1 *)(iVar1 + 0x182) = 1;
    QProgressDialog::reset((QProgressDialog *)param_1);
    *(undefined1 *)(iVar1 + 0x165) = 1;
    *(undefined1 *)(iVar1 + 0x182) = 0;
    return;
  case 2:
    QProgressDialog::reset((QProgressDialog *)param_1);
    return;
  case 3:
    QProgressDialog::setMaximum((QProgressDialog *)param_1,**(int **)(param_3 + 4));
    return;
  case 4:
    QProgressDialog::setMinimum((QProgressDialog *)param_1,**(int **)(param_3 + 4));
    return;
  case 5:
    QProgressBar::setRange
              (*(QProgressBar **)(*(int *)(param_1 + 4) + 0x15c),**(int **)(param_3 + 4),
               **(int **)(param_3 + 8));
    return;
  case 6:
    QProgressDialog::setValue((int)param_1);
    return;
  case 7:
    QProgressDialog::setLabelText(param_1);
    return;
  case 8:
    QProgressDialog::setCancelButtonText(param_1);
    return;
  case 9:
    QProgressDialog::setMinimumDuration((QProgressDialog *)param_1,**(int **)(param_3 + 4));
    return;
  case 10:
    iVar1 = *(int *)(param_1 + 4);
    QTimer::stop();
    if ((*(char *)(iVar1 + 0x164) == '\0') && (*(char *)(iVar1 + 0x165) == '\0')) {
      QWidget::show((QWidget *)param_1);
      *(undefined1 *)(iVar1 + 0x164) = 1;
    }
    return;
  case 0xb:
    iVar1 = *(int *)(param_1 + 4);
    if (((*(int *)(iVar1 + 0x184) != 0) && (*(int *)(*(int *)(iVar1 + 0x184) + 4) != 0)) &&
       (*(QObject **)(iVar1 + 0x188) != (QObject *)0x0)) {
      QObject::disconnect(*(QObject **)(iVar1 + 4),"2canceled()",*(QObject **)(iVar1 + 0x188),
                          (char *)(*(int *)(iVar1 + 0x18c) + *(int *)(*(int *)(iVar1 + 0x18c) + 0xc)
                                  ));
      FUN_4186e10c(iVar1 + 0x184,0);
    }
    break;
  default:
    return;
  }
  QByteArray::clear();
  return;
}
