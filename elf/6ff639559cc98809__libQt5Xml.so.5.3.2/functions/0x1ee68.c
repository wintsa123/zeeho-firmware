// 功能：QDomElement：执行赋值操作。
// 名称：operator=
// 地址：0x1ee68
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomElement::TEMPNAMEPLACEHOLDERVALUE(QDomElement const&) */

void __thiscall QDomElement::operator=(QDomElement *this,QDomElement *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
