// 功能：实现 initialGeometry：处理相关业务逻辑；调用 QPlatformWindow::initialGeometry、QWindow::minimumSize、QWindow::isTopLevel、qt_window_private、QWindow::type，操作全局量 LAB_41add116，根据条件分支处理，包含循环遍历。
// 名称：initialGeometry
// 地址：0x41adcf4c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformWindow::initialGeometry(QWindow const*, QRect const&, int, int) */

QPlatformWindow * __thiscall
QPlatformWindow::initialGeometry
          (QPlatformWindow *this,QWindow *param_1,QRect *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar3 = *(int *)param_2;
  uVar5 = *(undefined4 *)(param_2 + 4);
  iVar7 = *(int *)(param_2 + 8);
  uVar8 = *(undefined4 *)(param_2 + 0xc);
  *(int *)this = iVar3;
  *(undefined4 *)(this + 4) = uVar5;
  *(int *)(this + 8) = iVar7;
  *(undefined4 *)(this + 0xc) = uVar8;
  if (iVar7 - iVar3 == -1) {
    QWindow::minimumSize();
    iVar3 = local_38;
    if (local_38 < 1) {
      iVar3 = param_3;
    }
    *(int *)(this + 8) = iVar3 + *(int *)this + -1;
  }
  if (*(int *)(this + 0xc) - *(int *)(this + 4) == -1) {
    QWindow::minimumSize();
    iVar3 = local_34;
    if (local_34 < 1) {
      iVar3 = param_4;
    }
    *(int *)(this + 0xc) = iVar3 + *(int *)(this + 4) + -1;
  }
  iVar3 = QWindow::isTopLevel(param_1);
  if (((iVar3 != 0) && (iVar3 = qt_window_private(param_1), *(char *)(iVar3 + 0x84) != '\0')) &&
     (iVar3 = QWindow::type(param_1), iVar3 != 9)) {
    if ((param_1 == (QWindow *)0x0) || (iVar3 = QWindow::screen(param_1), iVar3 == 0)) {
      iVar3 = QGuiApplication::primaryScreen();
    }
    else {
      QScreen::virtualSiblings();
      if (1 < *(int *)(local_54 + 0xc) - *(int *)(local_54 + 8)) {
        iVar7 = QWindow::transientParent(param_1);
        if (iVar7 == 0) {
          QCursor::pos((QCursor *)&local_50);
        }
        else {
          QWindow::transientParent(param_1);
          QWindow::geometry();
          local_50 = (local_38 + local_30) / 2;
          iStack_4c = (local_34 + local_2c) / 2;
        }
        FUN_41add1a2(&local_48,&local_54);
        local_3c = (int *)(local_48 + 0x10 + *(int *)(local_48 + 0xc) * 4);
        for (local_40 = (int *)(local_48 + 0x10 + *(int *)(local_48 + 8) * 4); local_44 = 1,
            local_40 != local_3c; local_40 = local_40 + 1) {
          iVar7 = *local_40;
          do {
            QScreen::geometry();
            iVar4 = QRect::contains((QPoint *)&local_38,SUB41(&local_50,0));
            if (iVar4 != 0) {
              FUN_41add18c(&local_48);
              iVar3 = iVar7;
              goto LAB_41add116;
            }
            local_44 = local_44 + -1;
          } while (local_44 != 0);
        }
        FUN_41add18c(&local_48);
      }
LAB_41add116:
      FUN_41add18c(&local_54);
    }
    if (((iVar3 != 0) &&
        (QScreen::availableGeometry(), piVar2 = local_3c, piVar1 = local_40, iVar3 = local_44,
        (*(int *)(this + 0xc) - *(int *)(this + 4)) + 1 < (((int)local_3c + (1 - local_44)) * 8) / 9
        )) && ((*(int *)(this + 8) - *(int *)this) + 1 < (((int)local_40 + (1 - local_48)) * 8) / 9)
       ) {
      iVar7 = QWindow::transientParent(param_1);
      piVar6 = &local_38;
      if (iVar7 == 0) {
        local_38 = ((int)piVar1 + local_48) / 2;
        local_34 = ((int)piVar2 + iVar3) / 2;
      }
      else {
        QWindow::geometry();
        local_50 = (local_38 + local_30) / 2;
        piVar6 = &local_50;
        iStack_4c = (local_34 + local_2c) / 2;
      }
      FUN_41add15c(this,piVar6);
    }
  }
  return this;
}
