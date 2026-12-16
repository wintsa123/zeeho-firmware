// 功能：实现 cloneNode：复制、移动或整理数据；调用 QDomNode::cloneNode、QDomNode，根据条件分支处理，返回处理结果。
// 名称：cloneNode
// 地址：0x1d54c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::cloneNode(bool) const */

QDomNode * QDomNode::cloneNode(bool param_1)

{
  QDomNode *this;
  QDomNodePrivate *pQVar1;
  undefined4 *in_r1;
  int *piVar2;

  this = (QDomNode *)(uint)param_1;
  piVar2 = (int *)*in_r1;
  if (piVar2 == (int *)0x0) {
    QDomNode(this);
  }
  else {
    pQVar1 = (QDomNodePrivate *)(**(code **)(*piVar2 + 0x20))(piVar2);
    QDomNode(this,pQVar1);
  }
  return this;
}
