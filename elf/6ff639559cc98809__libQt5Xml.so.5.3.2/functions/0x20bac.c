// 功能：QDomNamedNodeMap：设置 NamedItemNS。
// 名称：setNamedItemNS
// 地址：0x20bac
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::setNamedItemNS(QDomNode const&) */

QDomNode * QDomNamedNodeMap::setNamedItemNS(QDomNode *param_1)

{
  QDomNodePrivate *pQVar1;
  int *in_r1;
  undefined4 *in_r2;

  if (*in_r1 == 0) {
    QDomNode::QDomNode(param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)FUN_00020b38(*in_r1,*in_r2);
    QDomNode::QDomNode(param_1,pQVar1);
  }
  return param_1;
}
