// 功能：QToolBar：设置 IconSize。
// 名称：setIconSize
// 地址：0x41900bf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBar::setIconSize(QSize const&) */

void QToolBar::setIconSize(QSize *param_1)

{
  undefined1 uVar1;
  int iVar2;
  QWidget *this;
  int *piVar3;
  int *piVar4;
  QSize *pQVar5;
  int iVar6;
  int *in_r1;
  int iVar7;
  int local_30;
  int local_2c;

  iVar7 = *(int *)(param_1 + 4);
  local_30 = *in_r1;
  local_2c = in_r1[1];
  iVar2 = FUN_418b4b20(&local_30);
  if (iVar2 == 0) {
    this = (QWidget *)FUN_418d6c74(*(undefined4 *)(iVar7 + 8));
    if ((this == (QWidget *)0x0) || (iVar2 = QWidget::layout(this), iVar2 == 0)) {
      iVar2 = FUN_418b4b20(&local_30);
      if (iVar2 != 0) goto LAB_41900c7a;
    }
    else {
      piVar3 = (int *)QWidget::layout(this);
      iVar2 = 0;
      do {
        piVar4 = (int *)(**(code **)(*piVar3 + 0x4c))(piVar3,iVar2);
        if ((piVar4 != (int *)0x0) &&
           (pQVar5 = (QSize *)(**(code **)(*piVar4 + 0x34))(), param_1 == pQVar5)) {
          QMainWindow::iconSize();
        }
        iVar6 = FUN_418b4b20(&local_30);
        if (iVar6 != 0) goto LAB_41900c7a;
        iVar2 = iVar2 + 1;
      } while (piVar4 != (int *)0x0);
    }
    piVar3 = (int *)QWidget::style((QWidget *)param_1);
    local_30 = (**(code **)(*piVar3 + 0x70))(piVar3,0x3e,0,param_1);
    local_2c = local_30;
  }
LAB_41900c7a:
  if ((*(int *)(iVar7 + 0x110) != local_30) || (*(int *)(iVar7 + 0x114) != local_2c)) {
    *(int *)(iVar7 + 0x110) = local_30;
    *(int *)(iVar7 + 0x114) = local_2c;
    QWidget::setMinimumSize((QWidget *)param_1,0,0);
    iconSizeChanged((QToolBar *)param_1,(QSize *)(iVar7 + 0x110));
  }
  uVar1 = FUN_418b4b20();
  *(undefined1 *)(iVar7 + 0x100) = uVar1;
                    /* WARNING: Could not recover jumptable at 0x41900cc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(iVar7 + 0x11c) + 0x30))();
  return;
}
