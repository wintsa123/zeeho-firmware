// 功能：QDomText：执行赋值操作。
// 名称：operator=
// 地址：0x1ee6c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomText::TEMPNAMEPLACEHOLDERVALUE(QDomText const&) */

void __thiscall QDomText::operator=(QDomText *this,QDomText *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
