// 功能：构造 QDomDocument 对象。
// 名称：QDomDocument
// 地址：0x1d4aa
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::QDomDocument(QDomDocument const&) */

QDomDocument * __thiscall QDomDocument::QDomDocument(QDomDocument *this,QDomDocument *param_1)

{
  QDomNode::QDomNode((QDomNode *)this,(QDomNode *)param_1);
  return this;
}
