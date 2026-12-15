// 功能：构造 QTextLayout 对象。
// 名称：QTextLayout
// 地址：0x41b1e92c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::QTextLayout() */

QTextLayout * __thiscall QTextLayout::QTextLayout(QTextLayout *this)

{
  QTextEngine *this_00;

  this_00 = operator_new(0x70);
  QTextEngine::QTextEngine(this_00);
  *(QTextEngine **)this = this_00;
  return this;
}
