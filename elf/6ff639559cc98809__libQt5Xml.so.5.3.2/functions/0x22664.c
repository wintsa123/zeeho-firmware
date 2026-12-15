// 功能：QXmlSimpleReader：设置 EntityResolver。
// 名称：setEntityResolver
// 地址：0x22664
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::setEntityResolver(QXmlEntityResolver*) */

void __thiscall
QXmlSimpleReader::setEntityResolver(QXmlSimpleReader *this,QXmlEntityResolver *param_1)

{
  *(QXmlEntityResolver **)(*(int *)(this + 4) + 0x88) = param_1;
  return;
}
