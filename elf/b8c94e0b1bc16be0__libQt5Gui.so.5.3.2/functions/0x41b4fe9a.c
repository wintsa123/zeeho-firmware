// 功能：析构 QRawFont 对象。
// 名称：~QRawFont
// 地址：0x41b4fe9a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::~QRawFont() */

QRawFont * __thiscall QRawFont::~QRawFont(QRawFont *this)

{
  int iVar1;
  QRawFontPrivate *this_00;

  if (((*(int *)this != 0) && (iVar1 = FUN_41ad7834(*(int *)this + 0xc), iVar1 == 0)) &&
     (this_00 = *(QRawFontPrivate **)this, this_00 != (QRawFontPrivate *)0x0)) {
    QRawFontPrivate::cleanUp(this_00);
    operator_delete(this_00);
  }
  return this;
}
