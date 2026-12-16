// 功能：实现 append：设置、写入或发送数据；调用 QWidgetTextControl::append、QTextCursor::QTextCursor、QTextCursor::beginEditBlock、QTextCursor::movePosition、QTextDocument::isEmpty，根据条件分支处理，返回处理结果。
// 名称：append
// 地址：0x4190a00c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::append(QString const&) */

void __thiscall QWidgetTextControl::append(QWidgetTextControl *this,QString *param_1)

{
  int iVar1;
  QTextCharFormat *this_00;
  int iVar2;
  QTextCursor aQStack_34 [4];
  QTextCharFormat aQStack_30 [8];
  QTextFormat aQStack_28 [12];

  iVar2 = *(int *)(this + 4);
  QTextCursor::QTextCursor(aQStack_34,*(QTextDocument **)(iVar2 + 0x40));
  QTextCursor::beginEditBlock();
  QTextCursor::movePosition(aQStack_34,0xb,0,1);
  iVar1 = QTextDocument::isEmpty();
  if (iVar1 == 0) {
    QTextCursor::blockFormat();
    QTextCursor::charFormat();
    QTextCursor::insertBlock((QTextBlockFormat *)aQStack_34,aQStack_30);
    QTextFormat::~QTextFormat(aQStack_28);
    this_00 = aQStack_30;
  }
  else {
    QTextCursor::charFormat();
    QTextCursor::setCharFormat((QTextCharFormat *)aQStack_34);
    this_00 = (QTextCharFormat *)aQStack_28;
  }
  QTextFormat::~QTextFormat((QTextFormat *)this_00);
  QTextCursor::charFormat();
  iVar1 = Qt::mightBeRichText(param_1);
  if (iVar1 == 0) {
    QTextCursor::insertText((QString *)aQStack_34);
  }
  else {
    QTextCursor::insertHtml((QString *)aQStack_34);
  }
  iVar1 = QTextCursor::hasSelection();
  if (iVar1 == 0) {
    QTextCursor::setCharFormat((QTextCharFormat *)(iVar2 + 0x48));
  }
  QTextCursor::endEditBlock();
  QTextFormat::~QTextFormat(aQStack_28);
  QTextCursor::~QTextCursor(aQStack_34);
  return;
}
