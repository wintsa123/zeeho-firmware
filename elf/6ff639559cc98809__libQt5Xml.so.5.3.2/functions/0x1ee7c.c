// 功能：QDomEntity：执行赋值操作。
// 名称：operator=
// 地址：0x1ee7c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomEntity::TEMPNAMEPLACEHOLDERVALUE(QDomEntity const&) */

void __thiscall QDomEntity::operator=(QDomEntity *this,QDomEntity *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
