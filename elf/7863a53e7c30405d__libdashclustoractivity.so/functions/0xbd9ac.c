// 功能：DrawSportMode：绘制 EleProgressbar。
// 名称：drawEleProgressbar
// 地址：0xbd9ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::drawEleProgressbar(QPainter*) */

void __thiscall DrawSportMode::drawEleProgressbar(DrawSportMode *this,QPainter *param_1)

{
  uint uVar1;
  byte bVar2;
  QFont *pQVar3;
  int iVar4;
  uint in_fpscr;
  uint uVar5;
  double dVar6;
  double dVar7;
  QFontMetrics aQStack_50 [4];
  QBrush aQStack_4c [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  QPainter::setFont((QFont *)param_1);
  QColor::QColor((QColor *)&local_38,3);
  QPainter::setPen((QColor *)param_1);
  QString::QString((QString *)&local_48,"10");
  local_34 = 0x43260000;
  local_38 = 0x44760000;
  QPainter::drawText((QPointF *)param_1,(QString *)&local_38);
  QString::~QString((QString *)&local_48);
  QString::QString((QString *)&local_48,"0");
  local_38 = 0x44760000;
  local_34 = 0x439c0000;
  QPainter::drawText((QPointF *)param_1,(QString *)&local_38);
  QString::~QString((QString *)&local_48);
  QString::QString((QString *)&local_48,"-10");
  local_38 = 0x44734000;
  local_34 = 0x43e58000;
  QPainter::drawText((QPointF *)param_1,(QString *)&local_38);
  QString::~QString((QString *)&local_48);
  QPainter::setFont((QFont *)param_1);
  pQVar3 = (QFont *)QPainter::font();
  QFontMetrics::QFontMetrics(aQStack_50,pQVar3);
  QColor::setRgb((int)&local_38,0,0xf7,0xab);
  QPainter::setPen((QColor *)param_1);
  iVar4 = QFontMetrics::width((QString *)aQStack_50,(int)(this + 0x164));
  local_34 = 0x43868000;
  local_38 = VectorSignedToFloat(0x331 - iVar4 / 2,(byte)(in_fpscr >> 0x16) & 3);
  QPainter::drawText((QPointF *)param_1,(QString *)&local_38);
  QPainter::setFont((QFont *)param_1);
  local_38 = 0x443d8000;
  local_34 = 0x439e8000;
  QPainter::drawText((QPointF *)param_1,(QString *)&local_38);
  QPainter::setPen(param_1,0);
  iVar4 = 0;
  do {
    dVar6 = *(double *)(this + 0x120);
    local_48 = 0x445ec000;
    in_fpscr = in_fpscr & 0xfffffff;
    uVar1 = in_fpscr | (uint)(dVar6 < 0.0) << 0x1f | (uint)(dVar6 == 0.0) << 0x1e;
    uVar5 = uVar1 | (uint)NAN(dVar6) << 0x1c;
    local_3c = 0x41500000;
    local_44 = VectorSignedToFloat(iVar4 * 0x11 + 0x8c,(byte)(uVar5 >> 0x16) & 3);
    bVar2 = (byte)(uVar1 >> 0x18);
    local_40 = 0x429c0000;
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) {
      if (dVar6 == 0.0) {
        QColor::QColor((QColor *)&local_38,"#092f41");
        QBrush::QBrush(aQStack_4c,(QString *)&local_38,1);
        QPainter::setBrush((QBrush *)param_1);
      }
      else {
        dVar7 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        uVar1 = in_fpscr | (uint)(dVar7 == 9.0 - dVar6) << 0x1e;
        in_fpscr = uVar1 | (uint)(9.0 - dVar6 <= dVar7) << 0x1d;
        if (((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar1 >> 0x1e,0)) || (iVar4 < 9)) {
          QColor::QColor((QColor *)&local_38,"#092f41");
          QBrush::QBrush(aQStack_4c,(QString *)&local_38,1);
          QPainter::setBrush((QBrush *)param_1);
        }
        else {
          QColor::QColor((QColor *)&local_38,"#00f8ad");
          QBrush::QBrush(aQStack_4c,(QString *)&local_38,1);
          QPainter::setBrush((QBrush *)param_1);
        }
      }
    }
    else {
      dVar7 = (double)VectorSignedToFloat(iVar4,(byte)(uVar5 >> 0x16) & 3);
      uVar1 = in_fpscr | (uint)(dVar7 < 9.0 - dVar6) << 0x1f;
      in_fpscr = uVar1 | (uint)(NAN(dVar7) || NAN(9.0 - dVar6)) << 0x1c;
      if (((byte)(uVar1 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) && (iVar4 < 10)) {
        QColor::QColor((QColor *)&local_38,"#00f8ad");
        QBrush::QBrush(aQStack_4c,(QString *)&local_38,1);
        QPainter::setBrush((QBrush *)param_1);
      }
      else {
        QColor::QColor((QColor *)&local_38,"#092f41");
        QBrush::QBrush(aQStack_4c,(QString *)&local_38,1);
        QPainter::setBrush((QBrush *)param_1);
      }
    }
    QBrush::~QBrush(aQStack_4c);
    QPainter::drawRoundedRect(0x40c00000,param_1,(QString *)&local_48,0);
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x13);
  QFontMetrics::~QFontMetrics(aQStack_50);
  return;
}
