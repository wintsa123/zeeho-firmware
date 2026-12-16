// 功能：QApplicationPrivate：判断是否为 WindowBlocked。
// 名称：isWindowBlocked
// 地址：0x41871ea8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationPrivate::isWindowBlocked(QWindow*, QWindow**) const */

int __thiscall
QApplicationPrivate::isWindowBlocked(QApplicationPrivate *this,QWindow *param_1,QWindow **param_2)

{
  QTextStream *this_00;
  QWidget *pQVar1;
  QWindow *pQVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  QWindow *pQVar6;
  int iVar7;
  QWindow *pQVar8;
  QWidget *pQVar9;
  int iVar10;
  QWindow *local_48;
  QTextStream *local_44;
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_48 = (QWindow *)0x0;
  if (param_1 == (QWindow *)0x0) {
    local_3c = 1;
    uStack_38 = 0x8fe;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qapplication.cpp";
    local_30 = "virtual bool QApplicationPrivate::isWindowBlocked(QWindow*, QWindow**) const";
    local_2c = "default";
    QMessageLogger::warning();
    this_00 = local_44;
    local_44[0x14] = (QTextStream)0x0;
    QString::fromUtf8_helper((char *)aQStack_40,0x4199917c);
    QTextStream::operator<<(this_00,aQStack_40);
    FUN_4186e0ca(aQStack_40);
    if (local_44[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<(local_44,' ');
    }
    FUN_418749ba(&local_44);
  }
  else {
    if (param_2 == (QWindow **)0x0) {
      param_2 = &local_48;
    }
    if ((*(int *)(*(int *)(this + 0x60) + 0xc) != *(int *)(*(int *)(this + 0x60) + 8)) &&
       ((pQVar1 = (QWidget *)QApplication::activePopupWidget(), pQVar1 == (QWidget *)0x0 ||
        (pQVar2 = (QWindow *)QWidget::windowHandle(pQVar1), param_1 != pQVar2)))) {
      iVar10 = 0;
      while( true ) {
        iVar7 = *(int *)(this + 0x60);
        if (*(int *)(iVar7 + 0xc) - *(int *)(iVar7 + 8) <= iVar10) break;
        pQVar8 = *(QWindow **)(iVar7 + (*(int *)(iVar7 + 8) + iVar10) * 4 + 0x10);
        pQVar2 = param_1;
        while (pQVar2 != (QWindow *)0x0) {
          if (pQVar2 == pQVar8) goto LAB_41871f32;
          pQVar2 = (QWindow *)QWindow::parent();
          if (pQVar2 == (QWindow *)0x0) {
            pQVar2 = (QWindow *)QWindow::transientParent();
          }
        }
        piVar3 = (int *)QWindow::handle();
        iVar7 = QWindow::handle();
        if (((piVar3 != (int *)0x0) && (iVar7 != 0)) &&
           (iVar7 = (**(code **)(*piVar3 + 0x4c))(piVar3,iVar7), iVar7 != 0)) {
          return 0;
        }
        iVar7 = QWindow::modality();
        iVar4 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a304a4);
        if (iVar7 == 0) {
          if (iVar4 != 0) {
            iVar7 = *(int *)(iVar4 + 0x14);
            while (iVar7 != 0) {
              iVar5 = FUN_418739be(iVar7,0x48);
              if (iVar5 != 0) {
                iVar7 = FUN_418739be(iVar7,0x48);
                if (iVar7 != 0) goto LAB_41872088;
                break;
              }
              pQVar1 = *(QWidget **)(*(int *)(iVar7 + 4) + 8);
              if (pQVar1 == (QWidget *)0x0) break;
              iVar7 = QWidget::window(pQVar1);
            }
          }
LAB_41871fee:
          iVar7 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a304a4);
          if (iVar7 != 0) {
            for (pQVar1 = *(QWidget **)(iVar7 + 0x14); pQVar1 != (QWidget *)0x0;
                pQVar1 = *(QWidget **)(*(int *)(pQVar1 + 4) + 8)) {
              iVar7 = FUN_418739be(pQVar1,0x48);
              if (iVar7 != 0) {
                if (iVar4 == 0) goto LAB_4187204e;
                pQVar9 = *(QWidget **)(iVar4 + 0x14);
                goto LAB_4187205e;
              }
            }
          }
          if (param_1 != pQVar8) {
            *param_2 = pQVar8;
            return 1;
          }
        }
        else if (iVar7 == 1) {
LAB_41872088:
          pQVar2 = param_1;
          do {
            pQVar6 = pQVar8;
            do {
              if (pQVar2 == pQVar6) {
                *param_2 = pQVar2;
                return 1;
              }
              pQVar6 = (QWindow *)QWindow::parent();
            } while ((pQVar6 != (QWindow *)0x0) ||
                    (pQVar6 = (QWindow *)QWindow::transientParent(), pQVar6 != (QWindow *)0x0));
            pQVar2 = (QWindow *)QWindow::parent();
          } while ((pQVar2 != (QWindow *)0x0) ||
                  (pQVar2 = (QWindow *)QWindow::transientParent(), pQVar2 != (QWindow *)0x0));
        }
        else if (iVar7 == 2) goto LAB_41871fee;
LAB_4187204e:
        iVar10 = iVar10 + 1;
      }
    }
LAB_41871f32:
    *param_2 = (QWindow *)0x0;
  }
  return 0;
LAB_4187205e:
  if (pQVar9 == (QWidget *)0x0) goto LAB_4187204e;
  if (pQVar1 == pQVar9) {
    pQVar2 = (QWindow *)QWidget::windowHandle(pQVar1);
    *param_2 = pQVar2;
    return iVar7;
  }
  iVar4 = FUN_418739be(pQVar9,0x48);
  if (iVar4 != 0) goto LAB_4187204e;
  pQVar9 = *(QWidget **)(*(int *)(pQVar9 + 4) + 8);
  goto LAB_4187205e;
}
