// 功能：实现 parentWasChanged：处理相关业务逻辑；调用 QWindowContainer::parentWasChanged、FUN_41895ebc、FUN_4186e0fe、QWindow::parent、FUN_41895fa0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：parentWasChanged
// 地址：0x41895a98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowContainer::parentWasChanged(QWidget*) */

void QWindowContainer::parentWasChanged(QWidget *param_1)

{
  int iVar1;
  int iVar2;
  QWidget *pQVar3;
  QWindow *pQVar4;
  int iVar5;

  iVar1 = FUN_41895ebc();
  if (iVar1 != 0) {
    FUN_4186e0fe(iVar1 + 0x100);
    iVar2 = QWindow::parent();
    if (iVar2 != 0) {
      FUN_41895fa0(iVar1);
      FUN_41895ee4(iVar1);
      if ((int)((uint)*(byte *)(iVar1 + 0x120) << 0x1f) < 0) {
        pQVar3 = param_1;
      }
      else {
        pQVar3 = (QWidget *)QWidget::window(param_1);
      }
      iVar2 = QWidget::windowHandle(pQVar3);
      if (iVar2 == 0) {
        QWidgetPrivate::createTLExtra(*(QWidgetPrivate **)(pQVar3 + 4));
        QWidgetPrivate::createTLSysExtra();
      }
      pQVar4 = (QWindow *)FUN_4186e0fe(iVar1 + 0x100);
      QWidget::windowHandle(pQVar3);
      QWindow::setParent(pQVar4);
      FUN_41895f08(iVar1);
    }
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = 0;
  while( true ) {
    iVar5 = *(int *)(iVar2 + 0xc);
    if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar1) break;
    pQVar3 = *(QWidget **)(iVar5 + (*(int *)(iVar5 + 8) + iVar1) * 4 + 0x10);
    if ((((pQVar3 != (QWidget *)0x0) &&
         ((int)((uint)*(byte *)(*(int *)(pQVar3 + 4) + 0x10) << 0x1f) < 0)) &&
        (iVar5 = *(int *)(*(int *)(pQVar3 + 4) + 0x40), iVar5 != 0)) &&
       ((int)((uint)*(byte *)(iVar5 + 0x45) << 0x1f) < 0)) {
      parentWasChanged(pQVar3);
    }
    iVar1 = iVar1 + 1;
  }
  return;
}
