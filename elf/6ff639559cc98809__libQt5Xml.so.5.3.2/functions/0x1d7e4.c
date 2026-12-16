// 功能：构造 QDomElement 对象。
// 名称：QDomElement
// 地址：0x1d7e4
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::QDomElement(QDomElementPrivate*) */

QDomElement * __thiscall QDomElement::QDomElement(QDomElement *this,QDomElementPrivate *param_1)

{
  QDomNode::QDomNode((QDomNode *)this,(QDomNodePrivate *)param_1);
  return this;
}
