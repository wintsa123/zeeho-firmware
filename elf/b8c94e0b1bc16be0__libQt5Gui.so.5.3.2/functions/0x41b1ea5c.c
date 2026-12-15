// 功能：QTextLayout：设置 字体。
// 名称：setFont
// 地址：0x41b1ea5c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setFont(QFont const&) */

void __thiscall QTextLayout::setFont(QTextLayout *this,QFont *param_1)

{
  QTextEngine *this_00;

  QFont::operator=((QFont *)(*(int *)this + 0x1c),param_1);
  this_00 = *(QTextEngine **)this;
  this_00[0x54] = (QTextEngine)((byte)this_00[0x54] & 0xbf);
  QTextEngine::resetFontEngineCache(this_00);
  return;
}
