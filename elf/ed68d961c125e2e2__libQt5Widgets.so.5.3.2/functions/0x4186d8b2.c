// 功能：QAction：设置 Separator。
// 名称：setSeparator
// 地址：0x4186d8b2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setSeparator(bool) */

void __thiscall QAction::setSeparator(QAction *this,bool param_1)

{
  QActionPrivate *this_00;

  this_00 = *(QActionPrivate **)(this + 4);
  if (-((int)((uint)(byte)this_00[0x80] << 0x19) >> 0x1f) == (uint)param_1) {
    return;
  }
  this_00[0x80] = (QActionPrivate)((byte)this_00[0x80] & 0xbf | param_1 << 6);
  QActionPrivate::sendDataChanged(this_00);
  return;
}
