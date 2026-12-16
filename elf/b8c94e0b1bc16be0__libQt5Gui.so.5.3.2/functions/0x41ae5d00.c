// 功能：由 QWindow::qt_metacall（0x41ae63c0）转入，按元方法编号分派调用，支持按信号指针反查编号。
// 名称：FUN_41ae5d00
// 地址：0x41ae5d00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41ae5d00(QWindow *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *unaff_r4;
  undefined1 auStack_30 [4];
  int iStack_2c;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  QWindow *pQStack_18;
  undefined **ppuStack_14;
  undefined4 *puStack_10;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar6 = (undefined4 *)*param_4;
    puVar7 = (undefined4 *)param_4[1];
    if (((code *)*puVar7 == QWindow::screenChanged) && (puVar7[1] == 0)) {
      *puVar6 = 0;
    }
    if (((code *)*puVar7 == QWindow::modalityChanged) && (puVar7[1] == 0)) {
      *puVar6 = 1;
    }
    if (((code *)*puVar7 == QWindow::windowStateChanged) && (puVar7[1] == 0)) {
      *puVar6 = 2;
    }
    if (((code *)*puVar7 == QWindow::windowTitleChanged) && (puVar7[1] == 0)) {
      *puVar6 = 3;
    }
    if (((code *)*puVar7 == QWindow::xChanged) && (puVar7[1] == 0)) {
      *puVar6 = 4;
    }
    if (((code *)*puVar7 == QWindow::yChanged) && (puVar7[1] == 0)) {
      *puVar6 = 5;
    }
    if (((code *)*puVar7 == QWindow::widthChanged) && (puVar7[1] == 0)) {
      *puVar6 = 6;
    }
    if (((code *)*puVar7 == QWindow::heightChanged) && (puVar7[1] == 0)) {
      *puVar6 = 7;
    }
    if (((code *)*puVar7 == QWindow::minimumWidthChanged) && (puVar7[1] == 0)) {
      *puVar6 = 8;
    }
    if (((code *)*puVar7 == QWindow::minimumHeightChanged) && (puVar7[1] == 0)) {
      *puVar6 = 9;
    }
    if (((code *)*puVar7 == QWindow::maximumWidthChanged) && (puVar7[1] == 0)) {
      *puVar6 = 10;
    }
    if (((code *)*puVar7 == QWindow::maximumHeightChanged) && (puVar7[1] == 0)) {
      *puVar6 = 0xb;
    }
    if (((code *)*puVar7 == QWindow::visibleChanged) && (puVar7[1] == 0)) {
      *puVar6 = 0xc;
    }
    if (((code *)*puVar7 == QWindow::visibilityChanged) && (puVar7[1] == 0)) {
      *puVar6 = 0xd;
    }
    if (((code *)*puVar7 == QWindow::activeChanged) && (puVar7[1] == 0)) {
      *puVar6 = 0xe;
    }
    if (((code *)*puVar7 == QWindow::contentOrientationChanged) && (puVar7[1] == 0)) {
      *puVar6 = 0xf;
    }
    if (((code *)*puVar7 == QWindow::focusObjectChanged) && (puVar7[1] == 0)) {
      *puVar6 = 0x10;
    }
    if ((code *)*puVar7 != QWindow::opacityChanged) {
      return;
    }
    if (puVar7[1] == 0) {
      *puVar6 = 0x11;
      return;
    }
    return;
  }
  puStack_10 = param_4;
  switch(param_3) {
  // 从参数表取值并调用 screenChanged。
  case 0:
    QWindow::screenChanged(param_1,*(QScreen **)param_4[1]);
    return;
  // 通过 Qt 元对象激活信号。
  case 1:
    ppuStack_14 = *(undefined ***)param_4[1];
    puStack_10 = (undefined4 *)0x0;
    pQStack_18 = (QWindow *)&QWindow::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,1,&puStack_10);
    return;
  // 从参数表取值并调用 windowStateChanged。
  case 2:
    QWindow::windowStateChanged(param_1,*(undefined4 *)param_4[1],param_3,param_4);
    return;
  // 通过 Qt 元对象激活信号。
  case 3:
    puStack_10 = (undefined4 *)0x0;
    ppuStack_14 = &QWindow::staticMetaObject;
    pQStack_18 = param_1;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,3,&puStack_10);
    return;
  // 从参数表取值并调用 xChanged。
  case 4:
    QWindow::xChanged(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 yChanged。
  case 5:
    QWindow::yChanged(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 widthChanged。
  case 6:
    QWindow::widthChanged(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 heightChanged。
  case 7:
    QWindow::heightChanged(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 minimumWidthChanged。
  case 8:
    QWindow::minimumWidthChanged(param_1,*(int *)param_4[1]);
    return;
  // 通过 Qt 元对象激活信号。
  case 9:
    ppuStack_14 = *(undefined ***)param_4[1];
    puStack_10 = (undefined4 *)0x0;
    pQStack_18 = (QWindow *)&QWindow::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,9,&puStack_10);
    return;
  // 从参数表取值并调用 maximumWidthChanged。
  case 10:
    QWindow::maximumWidthChanged(param_1,*(int *)param_4[1]);
    return;
  // 通过 Qt 元对象激活信号。
  case 0xb:
    ppuStack_14 = *(undefined ***)param_4[1];
    puStack_10 = (undefined4 *)0x0;
    pQStack_18 = (QWindow *)&QWindow::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,0xb,&puStack_10);
    return;
  // 分派至 visibleChanged。
  case 0xc:
    QWindow::visibleChanged(SUB41(param_1,0));
    return;
  // 通过 Qt 元对象激活信号。
  case 0xd:
    ppuStack_14 = *(undefined ***)param_4[1];
    puStack_10 = (undefined4 *)0x0;
    pQStack_18 = (QWindow *)&QWindow::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,0xd,&puStack_10);
    return;
  // 分派至 activeChanged。
  case 0xe:
    QWindow::activeChanged(param_1);
    return;
  // 通过 Qt 元对象激活信号。
  case 0xf:
    ppuStack_14 = *(undefined ***)param_4[1];
    puStack_10 = (undefined4 *)0x0;
    pQStack_18 = (QWindow *)&QWindow::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,0xf,&puStack_10);
    return;
  // 通过 Qt 元对象激活信号。
  case 0x10:
    ppuStack_14 = *(undefined ***)param_4[1];
    puStack_10 = (undefined4 *)0x0;
    pQStack_18 = (QWindow *)&QWindow::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,0x10,&puStack_10);
    return;
  // 通过 Qt 元对象激活信号。
  case 0x11:
    ppuStack_14 = *(undefined ***)param_4[1];
    puStack_10 = (undefined4 *)0x0;
    pQStack_18 = (QWindow *)&QWindow::staticMetaObject;
    QMetaObject::activate
              ((QObject *)param_1,(QMetaObject *)&QWindow::staticMetaObject,0x11,&puStack_10);
    return;
  // 转入共享处理分支 LAB_41ac58f0。
  case 0x12:
    goto LAB_41ac58f0;
  // 按字节提取首个窗口参数。
  case 0x13:
    uVar1 = *(undefined1 *)param_4[1];
    break;
  // 通过函数指针转发，具体目标待核。
  case 0x14:
    iVar5 = (**(code **)(*QGuiApplicationPrivate::platform_integration + 0x44))
                      (QGuiApplicationPrivate::platform_integration,
                       *(undefined4 *)(*(int *)(param_1 + 4) + 0x44));
    if (iVar5 != 4) {
      if (iVar5 != 2) goto LAB_41acc5ec;
      goto LAB_41ac6fa4;
    }
    goto LAB_41aca858;
  // 选用布尔值 false 进入后续处理。
  case 0x15:
    uVar1 = false;
    break;
  // 分派至 setWindowState。
  case 0x16:
    QWindow::setWindowState(param_1,1,param_3,param_4);
    uVar1 = true;
    break;
  // 分派至 setWindowState。
  case 0x17:
LAB_41ac6fa4:
    QWindow::setWindowState(param_1,2);
    uVar1 = true;
    break;
  // 分派至 setWindowState。
  case 0x18:
LAB_41aca858:
    QWindow::setWindowState(param_1,4);
    QWindow::setVisible(param_1,true);
LAB_41ac58f0:
    iVar4 = *(int *)(param_1 + 4);
    iVar5 = QWindow::flags(param_1);
    if (iVar5 << 10 < 0) {
      uStack_24 = 1;
      uStack_20 = 0x397;
      pcStack_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qwindow.cpp";
      pQStack_18 = (QWindow *)0x41bc5a51;
      ppuStack_14 = (undefined **)0x41bc2dcb;
      QMessageLogger::warning();
      piVar3 = (int *)FUN_41ad6b32(auStack_28,"requestActivate() called for ");
      iStack_2c = *piVar3;
      *(int *)(iStack_2c + 0xc) = *(int *)(iStack_2c + 0xc) + 1;
      operator<<(auStack_30,&iStack_2c,param_1);
      FUN_41ad6b32(auStack_30," which has Qt::WindowDoesNotAcceptFocus set.");
      FUN_41ad6ecc(auStack_30);
      FUN_41ad6ecc(&iStack_2c);
      FUN_41ad6ecc(auStack_28);
    }
    else if (*(int **)(iVar4 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x4c) + 100))();
    }
    return;
  // 分派至 setWindowState。
  case 0x19:
LAB_41acc5ec:
    QWindow::setWindowState(param_1,0);
    uVar1 = true;
    break;
  // 分派至 close。
  case 0x1a:
    uVar1 = QWindow::close();
    if ((undefined1 *)*param_4 == (undefined1 *)0x0) {
      return;
    }
    *(undefined1 *)*param_4 = uVar1;
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x1b:
    if (*(int **)(*(int *)(param_1 + 4) + 0x4c) == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41ae4a3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x4c) + 0x3c))();
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x1c:
    if (*(int **)(*(int *)(param_1 + 4) + 0x4c) == (int *)0x0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x41ae4a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x4c) + 0x40))();
    return;
  // 从参数表取值并调用 setTitle。
  case 0x1d:
    QWindow::setTitle(param_1,(QString *)param_4[1]);
    return;
  // 从参数表取值并调用 setX。
  case 0x1e:
    QWindow::setX(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 setY。
  case 0x1f:
    QWindow::setY(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 setWidth。
  case 0x20:
    QWindow::setWidth(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 setHeight。
  case 0x21:
    QWindow::setHeight(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 setMinimumWidth。
  case 0x22:
    QWindow::setMinimumWidth(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 setMinimumHeight。
  case 0x23:
    QWindow::setMinimumHeight(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 setMaximumWidth。
  case 0x24:
    QWindow::setMaximumWidth(param_1,*(int *)param_4[1]);
    return;
  // 从参数表取值并调用 setMaximumHeight。
  case 0x25:
    QWindow::setMaximumHeight(param_1,*(int *)param_4[1]);
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x26:
    iVar5 = *(int *)param_4[1];
    iVar4 = *(int *)(param_1 + 4);
    if ((*(int **)(iVar4 + 0x4c) != (int *)0x0) &&
       (iVar2 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0x90))(), iVar2 == 0)) {
      (**(code **)(**(int **)(iVar4 + 0x4c) + 0x8c))(*(int **)(iVar4 + 0x4c),1);
      iVar4 = (**(code **)(**(int **)(iVar4 + 0x4c) + 0x90))();
      if ((iVar4 != 0) && (iVar5 != 0)) {
        QTimer::singleShot(iVar5,(QObject *)param_1,"1_q_clearAlert()");
        return;
      }
    }
    return;
  // 从参数表取值并调用 isVisible。
  case 0x27:
    iVar5 = *(int *)(param_1 + 4);
    if (*(int *)(iVar5 + 0xc4) == *(int *)param_4[1]) {
      puStack_10 = unaff_r4;
      iVar4 = QWindow::isVisible(param_1);
      QWindow::setScreen((QScreen *)param_1);
      if ((iVar4 != 0) && (*(int *)(iVar5 + 0x4c) != 0)) {
        uVar1 = true;
        break;
      }
    }
    return;
  // 通过函数指针转发，具体目标待核。
  case 0x28:
    iVar5 = *(int *)(param_1 + 4);
    piVar3 = *(int **)(iVar5 + 0x4c);
    if ((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 0x90))(), iVar4 == 0)) {
      return;
    }
    piVar3 = *(int **)(iVar5 + 0x4c);
                    /* WARNING: Could not recover jumptable at 0x41ae5308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar3 + 0x8c))(piVar3,0);
    return;
  default:
    return;
  }
  QWindow::setVisible(param_1,(bool)uVar1);
  return;
}
