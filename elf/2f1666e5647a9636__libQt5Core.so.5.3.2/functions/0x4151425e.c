// 功能：QTimeLine：设置 EasingCurve。
// 名称：setEasingCurve
// 地址：0x4151425e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeLine::setEasingCurve(QEasingCurve const&) */

void QTimeLine::setEasingCurve(QEasingCurve *param_1)

{
  QEasingCurve *in_r1;
  undefined4 uVar1;
  int iVar2;
  QEasingCurve *local_14 [2];

  iVar2 = *(int *)(param_1 + 4);
  if ((QEasingCurve *)(iVar2 + 0x50) != in_r1) {
    local_14[0] = in_r1;
    QEasingCurve::QEasingCurve((QEasingCurve *)local_14,in_r1);
    uVar1 = *(undefined4 *)(iVar2 + 0x50);
    *(QEasingCurve **)(iVar2 + 0x50) = local_14[0];
    local_14[0] = (QEasingCurve *)uVar1;
    QEasingCurve::~QEasingCurve((QEasingCurve *)local_14);
  }
  return;
}
