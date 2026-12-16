// 功能：实现 idealWidth：处理相关业务逻辑；调用 QTextDocument::idealWidth、documentLayout、QMetaObject::cast、textWidth、QTextDocumentLayout::idealWidth，根据条件分支处理，返回处理结果。
// 名称：idealWidth
// 地址：0x41b283be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocument::idealWidth() const */

void __thiscall QTextDocument::idealWidth(QTextDocument *this)

{
  QTextDocumentLayout *this_00;

  documentLayout(this);
  this_00 = (QTextDocumentLayout *)
            QMetaObject::cast((QObject *)&QTextDocumentLayout::staticMetaObject);
  if (this_00 == (QTextDocumentLayout *)0x0) {
    textWidth(this);
    return;
  }
  QTextDocumentLayout::idealWidth(this_00);
  return;
}
