// 功能：实现 parentNode：处理相关业务逻辑；调用 QDomNode::parentNode、QDomNode，根据条件分支处理，返回处理结果。
// 名称：parentNode
// 地址：0x1d4c8
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::parentNode() const */

void QDomNode::parentNode(void)

{
  QDomNode *in_r0;
  int *in_r1;
  QDomNodePrivate *pQVar1;
  int iVar2;

  iVar2 = *in_r1;
  if (iVar2 == 0) {
    QDomNode(in_r0);
  }
  else {
    pQVar1 = (QDomNodePrivate *)((*(byte *)(iVar2 + 0x2c) & 3) >> 1);
    if ((int)((uint)*(byte *)(iVar2 + 0x2c) << 0x1e) < 0) {
      pQVar1 = *(QDomNodePrivate **)(iVar2 + 0x10);
    }
    QDomNode(in_r0,pQVar1);
  }
  return;
}
