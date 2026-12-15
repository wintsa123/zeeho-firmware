// 功能：实现 insertText：设置、写入或发送数据；调用 QTextCursor::insertText、charFormat、QTextFormat::clearProperty、QTextFormat::~QTextFormat，返回处理结果。
// 名称：insertText
// 地址：0x41b3e076
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertText(QString const&) */

void __thiscall QTextCursor::insertText(QTextCursor *this,QString *param_1)

{
  QTextCursor *pQStack_18;
  QString *pQStack_14;

  pQStack_18 = this;
  pQStack_14 = param_1;
  charFormat();
  QTextFormat::clearProperty((int)&pQStack_18);
  insertText(this,param_1,(QTextCharFormat *)&pQStack_18);
  QTextFormat::~QTextFormat((QTextFormat *)&pQStack_18);
  return;
}
