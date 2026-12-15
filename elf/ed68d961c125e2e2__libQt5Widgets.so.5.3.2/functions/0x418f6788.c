// 功能：QStatusBar：隐藏 OrShow。
// 名称：hideOrShow
// 地址：0x418f6788
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStatusBar::hideOrShow() */

void __thiscall QStatusBar::hideOrShow(QStatusBar *this)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *local_38;
  undefined4 local_34;
  QStatusBar *pQStack_30;
  undefined4 local_2c;

  iVar5 = *(int *)(this + 4);
  iVar6 = *(int *)(*(int *)(iVar5 + 0x104) + 4);
  for (iVar4 = 0; iVar1 = FUN_418f6e9a(iVar5 + 0x100), iVar4 < iVar1; iVar4 = iVar4 + 1) {
    piVar2 = (int *)FUN_418f6ea4(iVar5 + 0x100,iVar4);
    iVar1 = *piVar2;
    if ((iVar1 == 0) || (*(char *)(iVar1 + 8) != '\0')) break;
    if (iVar6 == 0) {
      iVar3 = FUN_418739be(*(undefined4 *)(iVar1 + 4),0x45);
      if (iVar3 == 0) {
        QWidget::show(*(QWidget **)(iVar1 + 4));
      }
    }
    else {
      iVar3 = FUN_418739be(*(undefined4 *)(iVar1 + 4),0xf);
      if (iVar3 != 0) {
        QWidget::hide(*(QWidget **)(iVar1 + 4));
        QWidget::setAttribute(*(undefined4 *)(iVar1 + 4),0x45,0);
      }
    }
  }
  messageChanged(this,(QString *)(iVar5 + 0x104));
  iVar4 = QAccessible::isActive();
  if (iVar4 != 0) {
    local_38 = QFont::QFont;
    local_34 = 0x800c;
    local_2c = 0xffffffff;
    pQStack_30 = this;
    QAccessible::updateAccessibility((QAccessibleEvent *)&local_38);
  }
  FUN_418f64ee(&local_38,iVar5);
  QWidget::repaint((QRect *)this);
  return;
}
