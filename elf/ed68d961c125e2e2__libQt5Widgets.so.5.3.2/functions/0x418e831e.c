// 功能：QMenu：设置 TearOffEnabled。
// 名称：setTearOffEnabled
// 地址：0x418e831e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::setTearOffEnabled(bool) */

void __thiscall QMenu::setTearOffEnabled(QMenu *this,bool param_1)

{
  int iVar1;
  QMenu *pQStack_18;
  uint uStack_14;

  uStack_14 = (uint)param_1;
  iVar1 = *(int *)(this + 4);
  if ((*(byte *)(iVar1 + 0x160) & 1) != uStack_14) {
    pQStack_18 = this;
    if (uStack_14 == 0) {
      hideTearOffMenu(this);
    }
    *(byte *)(iVar1 + 0x160) = *(byte *)(iVar1 + 0x160) & 0xfe | param_1;
    *(byte *)(iVar1 + 0x100) = *(byte *)(iVar1 + 0x100) | 1;
    iVar1 = QWidget::isVisible((QWidget *)this);
    if (iVar1 != 0) {
      (**(code **)(*(int *)this + 0x38))((QSize *)&pQStack_18,this);
      QWidget::resize((QWidget *)this,(QSize *)&pQStack_18);
    }
  }
  return;
}
