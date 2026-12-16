// 功能：实现 nextSibling：处理相关业务逻辑；调用 QDomNode::nextSibling、QDomNode，根据条件分支处理，返回处理结果。
// 名称：nextSibling
// 地址：0x1d534
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::nextSibling() const */

void QDomNode::nextSibling(void)

{
  QDomNode *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode(in_r0);
  }
  else {
    QDomNode(in_r0,*(QDomNodePrivate **)(*in_r1 + 0xc));
  }
  return;
}
