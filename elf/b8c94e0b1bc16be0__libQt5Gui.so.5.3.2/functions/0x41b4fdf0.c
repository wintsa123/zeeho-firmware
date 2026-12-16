// 功能：构造 QRawFont 对象。
// 名称：QRawFont
// 地址：0x41b4fdf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRawFont::QRawFont() */

QRawFont * __thiscall QRawFont::QRawFont(QRawFont *this)

{
  undefined4 *puVar1;

  puVar1 = operator_new(0x10);
  *(undefined4 **)this = puVar1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  FUN_41aefe48(puVar1 + 3);
  return this;
}
