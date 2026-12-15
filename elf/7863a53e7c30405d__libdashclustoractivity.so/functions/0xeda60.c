// 功能：BaseTheme：设置 AutoAdaptingRange。
// 名称：setAutoAdaptingRange
// 地址：0xeda60
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::setAutoAdaptingRange() */

void __thiscall BaseTheme::setAutoAdaptingRange(BaseTheme *this)

{
  int iVar1;
  uint in_fpscr;
  float fVar2;

  if ((*(int *)(this + 0xe4) == 0) ||
     (*(DrawSOCBackground **)(this + 0x9c) == (DrawSOCBackground *)0x0)) {
    return;
  }
  iVar1 = DrawSOCBackground::getSOCRect(*(DrawSOCBackground **)(this + 0x9c));
  fVar2 = (float)VectorSignedToFloat(iVar1 + 8,(byte)(in_fpscr >> 0x16) & 3);
  QGraphicsItem::setX(fVar2);
  return;
}
