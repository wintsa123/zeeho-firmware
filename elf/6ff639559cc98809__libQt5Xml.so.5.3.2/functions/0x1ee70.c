// 功能：QDomComment：执行赋值操作。
// 名称：operator=
// 地址：0x1ee70
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomComment::TEMPNAMEPLACEHOLDERVALUE(QDomComment const&) */

void __thiscall QDomComment::operator=(QDomComment *this,QDomComment *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
