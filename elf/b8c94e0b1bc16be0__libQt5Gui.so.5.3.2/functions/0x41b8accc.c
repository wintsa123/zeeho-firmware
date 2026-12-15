// 功能：QPainter：绘制 Arc。
// 名称：drawArc
// 地址：0x41b8accc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainter::drawArc(QRectF const&, int, int) */

QRectF * __thiscall QPainter::drawArc(QPainter *this,QRectF *param_1,int param_2,int param_3)

{
  int iVar1;
  uint in_fpscr;
  double dVar2;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  double dVar3;
  QPainterPath aQStack_3c [4];
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 local_2c;

  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + 0x58) != 0) {
    local_38[0] = QRectF::normalized();
    local_30 = extraout_s2;
    local_2c = extraout_s3;
    QPainterPath::QPainterPath(aQStack_3c);
    dVar2 = (double)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::arcMoveTo(aQStack_3c,(QRectF *)local_38,(float)(dVar2 * 0.0625));
    dVar3 = (double)VectorSignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
    QPainterPath::arcTo(aQStack_3c,(QRectF *)local_38,(float)(dVar2 * 0.0625),
                        (float)(dVar3 * 0.0625));
    strokePath(this,aQStack_3c,(QPen *)(*(int *)(iVar1 + 8) + 0x20));
    param_1 = (QRectF *)QPainterPath::~QPainterPath(aQStack_3c);
  }
  return param_1;
}
