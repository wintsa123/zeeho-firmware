// 功能：实现 namedItem：处理相关业务逻辑；调用 QDomNode::namedItem、QDomNode、FUN_0001df2e，根据条件分支处理，返回处理结果。
// 名称：namedItem
// 地址：0x1df5c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::namedItem(QString const&) const */

QString * QDomNode::namedItem(QString *param_1)

{
  QDomNodePrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode((QDomNode *)param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)FUN_0001df2e(*in_r1);
    QDomNode((QDomNode *)param_1,pQVar1);
  }
  return param_1;
}
