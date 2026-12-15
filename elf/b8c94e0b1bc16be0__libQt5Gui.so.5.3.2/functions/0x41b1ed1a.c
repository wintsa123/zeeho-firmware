// 功能：QTextLayout：判断是否为 ValidCursorPosition。
// 名称：isValidCursorPosition
// 地址：0x41b1ed1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::isValidCursorPosition(int) const */

byte __thiscall QTextLayout::isValidCursorPosition(QTextLayout *this,int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = QTextEngine::attributes(*(QTextEngine **)this);
  bVar1 = 0;
  if (iVar2 != 0) {
    if ((param_1 < 0) || (*(int *)(*(int *)(*(int *)(*(int *)this + 0x5c) + 0x34) + 4) < param_1)) {
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(iVar2 + param_1) & 1;
    }
  }
  return bVar1;
}
