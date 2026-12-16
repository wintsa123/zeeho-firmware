// 功能：QTextLayout：设置 文本。
// 名称：setText
// 地址：0x41b1ea8e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setText(QString const&) */

void __thiscall QTextLayout::setText(QTextLayout *this,QString *param_1)

{
  QTextEngine::invalidate(*(QTextEngine **)this);
  QTextEngine::clearLineData();
  QString::operator=((QString *)(*(int *)this + 0x18),param_1);
  return;
}
