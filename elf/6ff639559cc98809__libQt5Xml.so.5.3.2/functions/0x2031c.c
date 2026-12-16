// 功能：QDomNamedNodeMap：移除 NamedItemNS。
// 名称：removeNamedItemNS
// 地址：0x2031c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNamedNodeMap::removeNamedItemNS(QString const&, QString const&) */

QString * QDomNamedNodeMap::removeNamedItemNS(QString *param_1,QString *param_2)

{
  int iVar1;
  QDomNodePrivate *pQVar2;

  if ((*(int *)param_2 == 0) || (iVar1 = FUN_0001da16(), iVar1 == 0)) {
    QDomNode::QDomNode((QDomNode *)param_1);
  }
  else {
    pQVar2 = (QDomNodePrivate *)FUN_000202aa(*(undefined4 *)param_2,iVar1 + 0x1c);
    QDomNode::QDomNode((QDomNode *)param_1,pQVar2);
  }
  return param_1;
}
