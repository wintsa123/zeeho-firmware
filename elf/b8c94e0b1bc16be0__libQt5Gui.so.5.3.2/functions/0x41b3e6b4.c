// 功能：实现 insertHtml：设置、写入或发送数据；调用 QTextCursor::insertHtml、FUN_41b3fa9a、QTextDocumentFragment::fromHtml、insertFragment、QTextDocumentFragment::~QTextDocumentFragment，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertHtml
// 地址：0x41b3e6b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::insertHtml(QString const&) */

void QTextCursor::insertHtml(QString *param_1)

{
  QString *in_r1;
  QTextDocumentFragment aQStack_14 [8];

  if (*(int *)param_1 != 0) {
    FUN_41b3fa9a();
    if (*(int *)(*(int *)param_1 + 4) != 0) {
      FUN_41b3fa9a(param_1);
      QTextDocumentFragment::fromHtml
                (aQStack_14,in_r1,*(QTextDocument **)(*(int *)(*(int *)param_1 + 4) + 4));
      insertFragment((QTextDocumentFragment *)param_1);
      QTextDocumentFragment::~QTextDocumentFragment(aQStack_14);
    }
  }
  return;
}
