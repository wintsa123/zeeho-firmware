// 功能：QWidget：判断是否为 ActiveWindow。
// 名称：isActiveWindow
// 地址：0x4188336c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::isActiveWindow() const */

undefined4 __thiscall QWidget::isActiveWindow(QWidget *this)

{
  QWidget *this_00;
  QWidget *pQVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;

  this_00 = (QWidget *)window(this);
  pQVar1 = (QWidget *)QApplication::activeWindow();
  if ((this_00 != pQVar1) &&
     ((iVar2 = isVisible(this), iVar2 == 0 || (*(char *)(*(int *)(this_00 + 0x14) + 8) != '\t')))) {
    iVar2 = *(int *)(*(int *)(this_00 + 4) + 0x40);
    if ((iVar2 != 0) && ((iVar3 = isVisible(this), iVar3 != 0 && (*(int *)(iVar2 + 8) != 0)))) {
      uVar5 = QGraphicsWidget::isActiveWindow();
      return uVar5;
    }
    piVar4 = (int *)style(this);
    iVar2 = (**(code **)(*piVar4 + 0x78))(piVar4,0x17,0,this,0);
    if (iVar2 == 0) {
LAB_41883412:
      iVar2 = QGuiApplication::focusWindow();
      while( true ) {
        if (iVar2 == 0) {
          iVar2 = windowHandle(this_00);
          if ((iVar2 == 0) || (iVar2 = QWindow::handle(), iVar2 == 0)) {
            return 0;
          }
          piVar4 = (int *)QWindow::handle();
                    /* WARNING: Could not recover jumptable at 0x41883478. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar5 = (**(code **)(*piVar4 + 0x48))();
          return uVar5;
        }
        iVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a304a4);
        if (((iVar2 != 0) &&
            (pQVar1 = (QWidget *)QMetaObject::cast((QObject *)&QWindowContainer::staticMetaObject),
            pQVar1 != (QWidget *)0x0)) && (pQVar1 = (QWidget *)window(pQVar1), this_00 == pQVar1))
        break;
        iVar2 = QWindow::parent();
      }
    }
    else if (((*(char *)(*(int *)(this_00 + 0x14) + 8) != '\v') ||
             ((*(byte *)(*(int *)(this_00 + 0x14) + 0xe) & 3) != 0)) ||
            ((*(QWidget **)(*(int *)(this_00 + 4) + 8) != (QWidget *)0x0 &&
             (iVar2 = isActiveWindow(*(QWidget **)(*(int *)(this_00 + 4) + 8)), iVar2 == 0)))) {
      pQVar1 = (QWidget *)QApplication::activeWindow();
      do {
        if ((((pQVar1 == (QWidget *)0x0) || (*(char *)(*(int *)(this_00 + 0x14) + 8) != '\v')) ||
            ((*(byte *)(*(int *)(pQVar1 + 0x14) + 0xe) & 3) != 0)) ||
           (*(QWidget **)(*(int *)(pQVar1 + 4) + 8) == (QWidget *)0x0)) goto LAB_41883412;
        pQVar1 = (QWidget *)window(*(QWidget **)(*(int *)(pQVar1 + 4) + 8));
      } while (this_00 != pQVar1);
    }
  }
  return 1;
}
