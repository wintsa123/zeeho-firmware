// 功能：实现 toEntityReference：处理相关业务逻辑；调用 QDomNode::toEntityReference、FUN_00021c56、QDomEntityReference::QDomEntityReference，根据条件分支处理，返回处理结果。
// 名称：toEntityReference
// 地址：0x1d8de
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::toEntityReference() const */

void QDomNode::toEntityReference(void)

{
  QDomEntityReference *in_r0;
  int iVar1;
  int *in_r1;

  if ((*in_r1 == 0) || (iVar1 = FUN_00021c56(), iVar1 == 0)) {
    QDomEntityReference::QDomEntityReference(in_r0);
  }
  else {
    QDomEntityReference::QDomEntityReference(in_r0,(QDomEntityReferencePrivate *)*in_r1);
  }
  return;
}
