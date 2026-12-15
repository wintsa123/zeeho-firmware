// 功能：QDomCharacterData：执行赋值操作。
// 名称：operator=
// 地址：0x1ee60
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomCharacterData::TEMPNAMEPLACEHOLDERVALUE(QDomCharacterData const&) */

void __thiscall QDomCharacterData::operator=(QDomCharacterData *this,QDomCharacterData *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
