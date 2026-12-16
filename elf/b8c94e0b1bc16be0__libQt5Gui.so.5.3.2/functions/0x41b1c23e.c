// 功能：QTextEngine：判断是否为 RightToLeft。
// 名称：isRightToLeft
// 地址：0x41b1c23e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::isRightToLeft() const */

uint __thiscall QTextEngine::isRightToLeft(QTextEngine *this)

{
  QInputMethod *this_00;
  int iVar1;
  uint uVar2;

  uVar2 = ((byte)this[0x31] & 0x7f) >> 5;
  if ((((byte)this[0x31] & 0x60) != 0) && (uVar2 != 1)) {
    if (*(int *)(this + 0x5c) == 0) {
      itemize(this);
    }
    if (*(int *)(*(int *)(*(int *)(this + 0x5c) + 0x34) + 4) != 0) {
      uVar2 = QString::isRightToLeft();
      return uVar2;
    }
    uVar2 = 0;
    if (QCoreApplication::self != 0) {
      this_00 = (QInputMethod *)QGuiApplication::inputMethod();
      iVar1 = QInputMethod::inputDirection(this_00);
      uVar2 = (uint)(iVar1 == 1);
    }
  }
  return uVar2;
}
