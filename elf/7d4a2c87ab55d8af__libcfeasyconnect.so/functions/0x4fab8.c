// 功能：QRectF::toRect：把浮点矩形四个分量分别 qRound 为整数矩形，宽高换算为右/下坐标减一。
// 名称：toRect
// 地址：0x4fab8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QRectF::toRect() const */

void QRectF::toRect(void)

{
  int *in_r0;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *in_r1;

  iVar1 = qRound(*in_r1);
  iVar2 = qRound(in_r1[1]);
  iVar3 = qRound(in_r1[2]);
  iVar4 = qRound(in_r1[3]);
  *in_r0 = iVar1;
  in_r0[1] = iVar2;
  in_r0[2] = iVar1 + iVar3 + -1;
  in_r0[3] = iVar2 + iVar4 + -1;
  return;
}
