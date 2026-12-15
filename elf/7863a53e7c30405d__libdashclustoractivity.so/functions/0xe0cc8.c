// 功能：ChargeWidget：绘制 PowerOffTickMark。
// 名称：drawPowerOffTickMark
// 地址：0xe0cc8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawPowerOffTickMark(QPainter*) */

void __thiscall ChargeWidget::drawPowerOffTickMark(ChargeWidget *this,QPainter *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  QPen aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  undefined1 auStack_48 [16];
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;

  dVar4 = (double)VectorSignedToFloat(*(undefined4 *)(this + 0x30),(byte)(in_fpscr >> 0x16) & 3);
  dVar4 = 442.0 - dVar4 * 3.5;
  QPen::QPen(aQStack_54);
  QColor::invalidate();
  if ((*(int *)(this + 0x24) == 0) || (*(int *)(this + 0x24) == 3)) {
    QColor::QColor((QColor *)&local_38,"#FF8400");
    QPen::setColor((QColor *)aQStack_54);
    iVar3 = 0;
    iVar2 = 0x84;
    iVar1 = 0xff;
  }
  else {
    QColor::QColor((QColor *)&local_38,"#00FAAC");
    QPen::setColor((QColor *)aQStack_54);
    iVar2 = 0xfa;
    iVar1 = 0;
    iVar3 = 0xac;
  }
  QColor::setRgb((int)auStack_48,iVar1,iVar2,iVar3);
  QPen::setCapStyle(aQStack_54,0x20);
  QPen::setWidth((int)aQStack_54);
  QPainter::setPen((QPen *)param_1);
  local_34 = (float)dVar4;
  local_38 = 0x441d0000;
  local_30 = 0x44514000;
  local_2c = local_34;
  QPainter::drawLines((QLineF *)param_1,(int)&local_38);
  local_34 = (float)(longlong)(dVar4 - 9.0);
  local_38 = 0x345;
  local_30 = 0x357;
  local_2c = (float)((int)local_34 + 0x12);
  QPainter::fillRect((QRect *)param_1,(QColor *)&local_38);
  QColor::QColor((QColor *)&local_38,"#ffffff");
  QPainter::setPen((QColor *)param_1);
  QFont::setPixelSize((int)(this + 0x34));
  QPainter::setFont((QFont *)param_1);
  QString::QString(aQStack_50,"%1%");
  QString::arg(aQStack_4c,aQStack_50,*(undefined4 *)(this + 0x30),0,10,0x20);
  local_34 = (float)VectorSignedToFloat((int)(longlong)(dVar4 + 10.0),(byte)(in_fpscr >> 0x16) & 3);
  local_38 = 0x44588000;
  QPainter::drawText((QPointF *)param_1,(QString *)&local_38);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QPen::~QPen(aQStack_54);
  return;
}
