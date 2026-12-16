// 功能：QWidgetLineControl：重置 CursorBlinkTimer。
// 名称：resetCursorBlinkTimer
// 地址：0x4190f500
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetLineControl::resetCursorBlinkTimer() */

void __thiscall QWidgetLineControl::resetCursorBlinkTimer(QWidgetLineControl *this)

{
  undefined4 uVar1;

  if ((*(int *)(this + 0x28) != 0) && (*(int *)(this + 0x2c) != 0)) {
    QObject::killTimer((int)this);
    uVar1 = QObject::startTimer(this,*(int *)(this + 0x28) / 2);
    this[0x25] = (QWidgetLineControl)((byte)this[0x25] | 2);
    *(undefined4 *)(this + 0x2c) = uVar1;
  }
  return;
}
