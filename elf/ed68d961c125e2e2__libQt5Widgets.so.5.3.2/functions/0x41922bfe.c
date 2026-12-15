// 功能：实现 doAction：处理相关业务逻辑；调用 QAccessibleWidget::doAction、widget、FUN_418739be、QAccessibleActionInterface::setFocusAction、QWidget::activateWindow，根据条件分支处理，返回处理结果。
// 名称：doAction
// 地址：0x41922bfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::doAction(QString const&) */

void QAccessibleWidget::doAction(QString *param_1)

{
  undefined4 uVar1;
  int iVar2;
  QString *pQVar3;
  QWidget *pQVar4;
  QString *in_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  uVar1 = widget((QAccessibleWidget *)param_1);
  iVar2 = FUN_418739be(uVar1,0);
  if (iVar2 == 0) {
    pQVar3 = (QString *)QAccessibleActionInterface::setFocusAction();
    iVar2 = ::operator==(in_r1,pQVar3);
    if (iVar2 != 0) {
      iVar2 = widget((QAccessibleWidget *)param_1);
      if (*(int *)(*(int *)(iVar2 + 0x14) + 8) << 0x1f < 0) {
        pQVar4 = (QWidget *)widget((QAccessibleWidget *)param_1);
        QWidget::activateWindow(pQVar4);
      }
      pQVar4 = (QWidget *)widget((QAccessibleWidget *)param_1);
      QWidget::setFocus(pQVar4,7,extraout_r2,in_r3);
      return;
    }
  }
  return;
}
