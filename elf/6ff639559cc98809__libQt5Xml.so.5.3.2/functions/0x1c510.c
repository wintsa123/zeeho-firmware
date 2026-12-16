// 功能：构造 QDomNodeList 对象。
// 名称：QDomNodeList
// 地址：0x1c510
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNodeList::QDomNodeList(QDomNodeListPrivate*) */

void __thiscall QDomNodeList::QDomNodeList(QDomNodeList *this,QDomNodeListPrivate *param_1)

{
  *(QDomNodeListPrivate **)this = param_1;
  return;
}
