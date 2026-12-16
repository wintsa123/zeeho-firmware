// 功能：实现 item：处理相关业务逻辑；调用 QDomNodeList::item、QDomNode::QDomNode、FUN_00020170，根据条件分支处理，返回处理结果。
// 名称：item
// 地址：0x201a8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNodeList::item(int) const */

int QDomNodeList::item(int param_1)

{
  QDomNodePrivate *pQVar1;
  int *in_r1;

  if (*in_r1 == 0) {
    QDomNode::QDomNode((QDomNode *)param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)FUN_00020170(*in_r1);
    QDomNode::QDomNode((QDomNode *)param_1,pQVar1);
  }
  return param_1;
}
