// 功能：构造 QDomEntityReference 对象。
// 名称：QDomEntityReference
// 地址：0x1d8d2
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomEntityReference::QDomEntityReference(QDomEntityReferencePrivate*) */

QDomEntityReference * __thiscall
QDomEntityReference::QDomEntityReference
          (QDomEntityReference *this,QDomEntityReferencePrivate *param_1)

{
  QDomNode::QDomNode((QDomNode *)this,(QDomNodePrivate *)param_1);
  return this;
}
