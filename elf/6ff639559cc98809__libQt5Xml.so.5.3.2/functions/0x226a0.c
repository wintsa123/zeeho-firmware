// 功能：QXmlSimpleReader：设置 LexicalHandler。
// 名称：setLexicalHandler
// 地址：0x226a0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::setLexicalHandler(QXmlLexicalHandler*) */

void __thiscall
QXmlSimpleReader::setLexicalHandler(QXmlSimpleReader *this,QXmlLexicalHandler *param_1)

{
  *(QXmlLexicalHandler **)(*(int *)(this + 4) + 0x8c) = param_1;
  return;
}
