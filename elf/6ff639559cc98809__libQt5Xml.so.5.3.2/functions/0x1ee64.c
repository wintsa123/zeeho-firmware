// 功能：QDomAttr：执行赋值操作。
// 名称：operator=
// 地址：0x1ee64
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomAttr::TEMPNAMEPLACEHOLDERVALUE(QDomAttr const&) */

void __thiscall QDomAttr::operator=(QDomAttr *this,QDomAttr *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
