// 功能：QWidgetLineControl：设置 ReadOnly。
// 名称：setReadOnly
// 地址：0x4190f4da
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::setReadOnly(bool) */

void __thiscall QWidgetLineControl::setReadOnly(QWidgetLineControl *this,bool param_1)

{
  int iVar1;

  this[0x24] = (QWidgetLineControl)((byte)this[0x24] & 0xfb | param_1 << 2);
  if (param_1) {
    iVar1 = 0;
  }
  else {
    iVar1 = QApplication::cursorFlashTime();
  }
  setCursorBlinkPeriod(this,iVar1);
  return;
}
