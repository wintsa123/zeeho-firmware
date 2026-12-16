// 功能：QXmlSimpleReader：设置 ContentHandler。
// 名称：setContentHandler
// 地址：0x22684
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::setContentHandler(QXmlContentHandler*) */

void __thiscall
QXmlSimpleReader::setContentHandler(QXmlSimpleReader *this,QXmlContentHandler *param_1)

{
  *(QXmlContentHandler **)(*(int *)(this + 4) + 0x7c) = param_1;
  return;
}
