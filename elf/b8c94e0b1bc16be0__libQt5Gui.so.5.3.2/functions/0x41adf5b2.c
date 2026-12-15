// 功能：QGuiApplicationPrivate：设置 MouseEventCapsAndVelocity。
// 名称：setMouseEventCapsAndVelocity
// 地址：0x41adf5b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplicationPrivate::setMouseEventCapsAndVelocity(QMouseEvent*, int, QVector2D const&) */

void QGuiApplicationPrivate::setMouseEventCapsAndVelocity
               (QMouseEvent *param_1,int param_2,QVector2D *param_3)

{
  undefined4 uVar1;

  param_1[0x34] = SUB41(param_2,0);
  uVar1 = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)param_3;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}
