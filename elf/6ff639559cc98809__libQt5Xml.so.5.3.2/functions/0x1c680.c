// 功能：QDomNode：比较两个值是否相等。
// 名称：operator==
// 地址：0x1c680
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::TEMPNAMEPLACEHOLDERVALUE(QDomNode const&) const */

bool __thiscall QDomNode::operator==(QDomNode *this,QDomNode *param_1)

{
  return *(int *)this == *(int *)param_1;
}
