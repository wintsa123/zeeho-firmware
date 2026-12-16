// 功能：实现 toNotation：处理相关业务逻辑；调用 QDomNode::toNotation、FUN_00021c8a、QDomNotation::QDomNotation，根据条件分支处理，返回处理结果。
// 名称：toNotation
// 地址：0x1d87e
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toNotation() const */

void QDomNode::toNotation(void)

{
  QDomNotation *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c8a(), iVar1 == 0)) {
    QDomNotation::QDomNotation(in_r0);
  }
  else {
    QDomNotation::QDomNotation(in_r0,(QDomNotationPrivate *)*in_r1);
  }
  return;
}
