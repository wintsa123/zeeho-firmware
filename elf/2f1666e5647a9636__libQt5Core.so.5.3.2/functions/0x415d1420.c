// 功能：QXmlStreamReader：设置 EntityResolver。
// 名称：setEntityResolver
// 地址：0x415d1420
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlStreamReader::setEntityResolver(QXmlStreamEntityResolver*) */

void __thiscall
QXmlStreamReader::setEntityResolver(QXmlStreamReader *this,QXmlStreamEntityResolver *param_1)

{
  *(QXmlStreamEntityResolver **)(*(int *)this + 0x1b0) = param_1;
  return;
}
