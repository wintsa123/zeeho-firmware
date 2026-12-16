// 功能：构造 QDomDocument 对象。
// 名称：QDomDocument
// 地址：0x1d932
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocument::QDomDocument(QDomDocumentPrivate*) */

QDomDocument * __thiscall
QDomDocument::QDomDocument(QDomDocument *this,QDomDocumentPrivate *param_1)

{
  QDomNode::QDomNode((QDomNode *)this,(QDomNodePrivate *)param_1);
  return this;
}
