// 功能：实现 firstChild：处理相关业务逻辑；调用 QDomNode::firstChild、QDomNode，根据条件分支处理，返回处理结果。
// 名称：firstChild
// 地址：0x1d4ec
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::firstChild() const */

void QDomNode::firstChild(void)

{
  QDomNode *in_r0;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode(in_r0);
  }
  else {
    QDomNode(in_r0,*(QDomNodePrivate **)(*in_r1 + 0x14));
  }
  return;
}
