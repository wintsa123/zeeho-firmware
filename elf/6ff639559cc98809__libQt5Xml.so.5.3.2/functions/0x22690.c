// 功能：QXmlSimpleReader：设置 ErrorHandler。
// 名称：setErrorHandler
// 地址：0x22690
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlSimpleReader::setErrorHandler(QXmlErrorHandler*) */

void __thiscall QXmlSimpleReader::setErrorHandler(QXmlSimpleReader *this,QXmlErrorHandler *param_1)

{
  *(QXmlErrorHandler **)(*(int *)(this + 4) + 0x80) = param_1;
  return;
}
