// 功能：QTextCursorPrivate：设置 X。
// 名称：setX
// 地址：0x41b3d790
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursorPrivate::setX() */

void __thiscall QTextCursorPrivate::setX(QTextCursorPrivate *this)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_2c;
  QTextBlock aQStack_28 [8];
  QTextLine aQStack_20 [4];
  int local_1c;

  if ((*(int *)(*(int *)(this + 4) + 100) == 0) &&
     (bVar1 = *(byte *)(*(int *)(this + 4) + 0xf8), (bVar1 & 2) == 0)) {
    FUN_41b3f9e2(aQStack_28,this);
    blockLayout(this,aQStack_28);
    iVar3 = *(int *)(this + 0xc);
    iVar2 = QTextBlock::position(aQStack_28);
    QTextLayout::lineForTextPosition((int)aQStack_20);
    if (local_1c != 0) {
      local_2c = iVar3 - iVar2;
      uVar4 = QTextLine::cursorToX(aQStack_20,&local_2c,bVar1 & 2);
      *(undefined4 *)(this + 8) = uVar4;
      return;
    }
  }
  *(undefined4 *)(this + 8) = 0xbf800000;
  return;
}
