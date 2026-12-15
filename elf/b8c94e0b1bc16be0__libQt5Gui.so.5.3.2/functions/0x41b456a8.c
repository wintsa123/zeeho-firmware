// 功能：构造 QTextDocumentWriter 对象。
// 名称：QTextDocumentWriter
// 地址：0x41b456a8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::QTextDocumentWriter() */

QTextDocumentWriter * __thiscall QTextDocumentWriter::QTextDocumentWriter(QTextDocumentWriter *this)

{
  void *pvVar1;

  pvVar1 = operator_new(0x14);
  FUN_41b45674(pvVar1,this);
  *(void **)this = pvVar1;
  return this;
}
