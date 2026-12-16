// 功能：QWidget：显示 Maximized。
// 名称：showMaximized
// 地址：0x41887e70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::showMaximized() */

void __thiscall QWidget::showMaximized(QWidget *this)

{
  uint uVar1;

  ensurePolished(this);
  uVar1 = windowState(this);
  setWindowState(this,uVar1 & 0xfffffffa | 2);
                    /* WARNING: Could not recover jumptable at 0x41887e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x34))(this,1);
  return;
}
