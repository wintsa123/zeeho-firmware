// 功能：实现 insertBefore：设置、写入或发送数据；调用 QDomNode::insertBefore、QDomNode，根据条件分支处理，返回处理结果。
// 名称：insertBefore
// 地址：0x1d570
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDomNode::insertBefore(QDomNode const&, QDomNode const&) */

QDomNode * QDomNode::insertBefore(QDomNode *param_1,QDomNode *param_2)

{
  QDomNodePrivate *pQVar1;
  undefined4 *in_r2;
  undefined4 *in_r3;
  int *piVar2;

  piVar2 = *(int **)param_2;
  if (piVar2 == (int *)0x0) {
    QDomNode(param_1);
  }
  else {
    pQVar1 = (QDomNodePrivate *)(**(code **)(*piVar2 + 0xc))(piVar2,*in_r2,*in_r3);
    QDomNode(param_1,pQVar1);
  }
  return param_1;
}
