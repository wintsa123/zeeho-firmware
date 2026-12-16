// 功能：QDomNode：移除 Child。
// 名称：removeChild
// 地址：0x1d5ea
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::removeChild(QDomNode const&) */

QDomNode * QDomNode::removeChild(QDomNode *param_1)

{
  int iVar1;
  QDomNodePrivate *pQVar2;
  int *in_r1;
  QDomNode *in_r2;

  if ((*in_r1 == 0) || (iVar1 = isNull(in_r2), iVar1 != 0)) {
    QDomNode(param_1);
  }
  else {
    pQVar2 = (QDomNodePrivate *)
             (**(code **)(*(int *)*in_r1 + 0x18))((int *)*in_r1,*(undefined4 *)in_r2);
    QDomNode(param_1,pQVar2);
  }
  return param_1;
}
