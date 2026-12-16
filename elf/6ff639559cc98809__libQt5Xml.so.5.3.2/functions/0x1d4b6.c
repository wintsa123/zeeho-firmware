// 功能：构造 QDomNode 对象。
// 名称：QDomNode
// 地址：0x1d4b6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::QDomNode(QDomNodePrivate*) */

QDomNode * __thiscall QDomNode::QDomNode(QDomNode *this,QDomNodePrivate *param_1)

{
  *(QDomNodePrivate **)this = param_1;
  if (param_1 != (QDomNodePrivate *)0x0) {
    FUN_00021d0e(param_1 + 4);
  }
  return this;
}
