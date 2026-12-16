// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::fromLatin1_helper、QByteArray::QByteArray、QTextDocumentFragment::toHtml、QString::toUtf8_helper、QMimeData::setData，使用字符串 "text/html"，读写参数对象字段。
// 名称：FUN_4190b134
// 地址：0x4190b134
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190b134(QString *param_1)

{
  QByteArray aQStack_30 [4];
  QByteArray aQStack_2c [4];
  QString aQStack_28 [4];
  undefined4 local_24 [2];

  local_24[0] = QString::fromLatin1_helper("text/html",9);
  QByteArray::QByteArray(aQStack_30,"utf-8",-1);
  QTextDocumentFragment::toHtml(aQStack_2c);
  QString::toUtf8_helper(aQStack_28);
  QMimeData::setData(param_1,(QByteArray *)local_24);
  FUN_41873c34(aQStack_28);
  FUN_4186e0ca(aQStack_2c);
  FUN_41873c34(aQStack_30);
  FUN_4186e0ca((QByteArray *)local_24);
  QTextDocumentFragment::toPlainText();
  QMimeData::setText(param_1);
  FUN_4186e0ca((QByteArray *)local_24);
  QTextDocumentFragment::QTextDocumentFragment((QTextDocumentFragment *)local_24);
  QTextDocumentFragment::operator=
            ((QTextDocumentFragment *)(param_1 + 8),(QTextDocumentFragment *)local_24);
  QTextDocumentFragment::~QTextDocumentFragment((QTextDocumentFragment *)local_24);
  return;
}
