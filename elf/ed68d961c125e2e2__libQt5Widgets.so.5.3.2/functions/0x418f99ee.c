// 功能：QTabBar：设置 TabIcon。
// 名称：setTabIcon
// 地址：0x418f99ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setTabIcon(int, QIcon const&) */

void __thiscall QTabBar::setTabIcon(QTabBar *this,int param_1,QIcon *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  QRect aQStack_30 [20];

  uVar4 = *(undefined4 *)(this + 4);
  iVar2 = FUN_418f7894(uVar4);
  if (iVar2 != 0) {
    iVar3 = QIcon::isNull();
    if (iVar3 == 0) {
      bVar1 = QIcon::isNull();
      bVar1 = bVar1 ^ 1;
    }
    else {
      bVar1 = 0;
    }
    QIcon::operator=((QIcon *)(iVar2 + 0xc),param_2);
    if (bVar1 == 0) {
      FUN_418f9734(uVar4);
    }
    else {
      tabRect((int)aQStack_30);
      QWidget::update((QWidget *)this,aQStack_30);
    }
  }
  return;
}
