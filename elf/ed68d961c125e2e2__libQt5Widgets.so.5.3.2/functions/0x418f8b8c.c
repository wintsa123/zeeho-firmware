// 功能：QTabBar：设置 TabEnabled。
// 名称：setTabEnabled
// 地址：0x418f8b8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::setTabEnabled(int, bool) */

void __thiscall QTabBar::setTabEnabled(QTabBar *this,int param_1,bool param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = FUN_418f7894(iVar2);
  if (iVar1 != 0) {
    *(bool *)iVar1 = param_2;
    QWidget::update((QWidget *)this);
    if (param_2) {
      iVar1 = FUN_418fa900(iVar2,*(undefined4 *)(iVar2 + 0x100));
      if (iVar1 == 0) goto QTabBar_setCurrentIndex;
    }
    else if (*(int *)(iVar2 + 0x100) == param_1) {
      FUN_418fa900(iVar2,*(int *)(iVar2 + 0x100) + 1);
QTabBar_setCurrentIndex:
      setCurrentIndex((int)this);
      return;
    }
  }
  return;
}
