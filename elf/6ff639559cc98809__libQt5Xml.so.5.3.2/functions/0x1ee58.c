// 功能：QDomDocumentType：执行赋值操作。
// 名称：operator=
// 地址：0x1ee58
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomDocumentType::TEMPNAMEPLACEHOLDERVALUE(QDomDocumentType const&) */

void __thiscall QDomDocumentType::operator=(QDomDocumentType *this,QDomDocumentType *param_1)

{
  QDomNode::operator=((QDomNode *)this,(QDomNode *)param_1);
  return;
}
