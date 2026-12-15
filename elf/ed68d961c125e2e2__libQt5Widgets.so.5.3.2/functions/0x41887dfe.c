// 功能：QWidget：显示 Minimized。
// 名称：showMinimized
// 地址：0x41887dfe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::showMinimized() */

void __thiscall QWidget::showMinimized(QWidget *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = isMinimized(this);
  if ((iVar1 != 0) && (iVar3 = isVisible(this), iVar3 != 0)) {
    return;
  }
  ensurePolished(this);
  if (iVar1 == 0) {
    uVar2 = windowState(this);
    setWindowState(this,uVar2 & 0xfffffff7 | 1);
  }
                    /* WARNING: Could not recover jumptable at 0x41887e32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x34))(this,1);
  return;
}
