// 功能：QTextDocumentWriter：设置 Codec。
// 名称：setCodec
// 地址：0x41b457e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextDocumentWriter::setCodec(QTextCodec*) */

void __thiscall QTextDocumentWriter::setCodec(QTextDocumentWriter *this,QTextCodec *param_1)

{
  if (param_1 == (QTextCodec *)0x0) {
    param_1 = (QTextCodec *)FUN_41b45b5c("UTF-8");
  }
  *(QTextCodec **)(*(int *)this + 0xc) = param_1;
  return;
}
