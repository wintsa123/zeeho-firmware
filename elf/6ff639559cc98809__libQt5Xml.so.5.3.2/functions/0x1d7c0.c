// 功能：实现 toAttr：处理相关业务逻辑；调用 QDomNode::toAttr、FUN_00021bf0、QDomAttr::QDomAttr，根据条件分支处理，返回处理结果。
// 名称：toAttr
// 地址：0x1d7c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toAttr() const */

void QDomNode::toAttr(void)

{
  QDomAttr *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021bf0(), iVar1 == 0)) {
    QDomAttr::QDomAttr(in_r0);
  }
  else {
    QDomAttr::QDomAttr(in_r0,(QDomAttrPrivate *)*in_r1);
  }
  return;
}
