// 功能：构造 QTextDocumentWriter 对象。
// 名称：QTextDocumentWriter
// 地址：0x41b456c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::QTextDocumentWriter(QIODevice*, QByteArray const&) */

QTextDocumentWriter * __thiscall
QTextDocumentWriter::QTextDocumentWriter
          (QTextDocumentWriter *this,QIODevice *param_1,QByteArray *param_2)

{
  QByteArray *this_00;

  this_00 = operator_new(0x14);
  FUN_41b45674(this_00,this);
  *(QByteArray **)this = this_00;
  *(QIODevice **)(this_00 + 4) = param_1;
  QByteArray::operator=(this_00,param_2);
  return this;
}
