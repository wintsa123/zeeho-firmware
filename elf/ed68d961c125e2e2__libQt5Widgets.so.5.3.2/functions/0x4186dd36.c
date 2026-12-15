// 功能：QAction：设置 IconVisibleInMenu。
// 名称：setIconVisibleInMenu
// 地址：0x4186dd36
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setIconVisibleInMenu(bool) */

void __thiscall QAction::setIconVisibleInMenu(QAction *this,bool param_1)

{
  QActionPrivate QVar1;
  uint uVar2;
  uint uVar3;
  QActionPrivate *this_00;

  uVar2 = (uint)param_1;
  this_00 = *(QActionPrivate **)(this + 4);
  QVar1 = this_00[0x81];
  uVar3 = (byte)QVar1 & 7;
  if (uVar3 != 7) {
    if (((byte)QVar1 & 7) != 0) {
      uVar3 = 1;
    }
    if (uVar3 == uVar2) {
      return;
    }
  }
  this_00[0x81] = (QActionPrivate)((byte)QVar1 & 0xf8 | (byte)((int)(uVar2 << 0x1d) >> 0x1d));
  if (((char)((int)((uint)(byte)QVar1 << 0x1d) >> 0x1d) == -1) &&
     (uVar3 = QCoreApplication::testAttribute(2), ((uVar3 ^ 1) & 0xff) != uVar2)) {
    return;
  }
  QActionPrivate::sendDataChanged(this_00);
  return;
}
