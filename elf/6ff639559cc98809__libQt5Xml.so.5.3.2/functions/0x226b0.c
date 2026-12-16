// 功能：QXmlSimpleReader：设置 DeclHandler。
// 名称：setDeclHandler
// 地址：0x226b0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::setDeclHandler(QXmlDeclHandler*) */

void __thiscall QXmlSimpleReader::setDeclHandler(QXmlSimpleReader *this,QXmlDeclHandler *param_1)

{
  *(QXmlDeclHandler **)(*(int *)(this + 4) + 0x90) = param_1;
  return;
}
