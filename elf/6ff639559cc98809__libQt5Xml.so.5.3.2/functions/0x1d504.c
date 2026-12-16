// 功能：实现 lastChild：处理相关业务逻辑；调用 QDomNode::lastChild、QDomNode，根据条件分支处理，返回处理结果。
// 名称：lastChild
// 地址：0x1d504
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::lastChild() const */

void QDomNode::lastChild(void)

{
  QDomNode *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode(in_r0);
  }
  else {
    QDomNode(in_r0,*(QDomNodePrivate **)(*in_r1 + 0x18));
  }
  return;
}
