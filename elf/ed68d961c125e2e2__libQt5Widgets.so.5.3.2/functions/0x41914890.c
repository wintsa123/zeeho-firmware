// 功能：实现 tabStopWidth：清理、释放相关资源或注销对象；调用 QPlainTextEdit::tabStopWidth、QWidgetTextControl::document、QTextDocument::defaultTextOption、FUN_4187385a、QTextOption::~QTextOption，返回处理结果。
// 名称：tabStopWidth
// 地址：0x41914890
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlainTextEdit::tabStopWidth() const */

undefined4 __thiscall QPlainTextEdit::tabStopWidth(QPlainTextEdit *this)

{
  undefined4 uVar1;
  QTextOption aQStack_24 [12];
  undefined4 local_18;

  QWidgetTextControl::document(*(QWidgetTextControl **)(*(int *)(this + 4) + 0x18c));
  QTextDocument::defaultTextOption();
  uVar1 = FUN_4187385a(local_18);
  QTextOption::~QTextOption(aQStack_24);
  return uVar1;
}
