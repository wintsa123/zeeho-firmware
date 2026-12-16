// 功能：QTextDocumentWriter：设置 FileName。
// 名称：setFileName
// 地址：0x41b45784
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::setFileName(QString const&) */

void __thiscall QTextDocumentWriter::setFileName(QTextDocumentWriter *this,QString *param_1)

{
  QFile *this_00;

  this_00 = operator_new(8);
  QFile::QFile(this_00,param_1);
  setDevice(this,(QIODevice *)this_00);
  *(undefined1 *)(*(int *)this + 8) = 1;
  return;
}
