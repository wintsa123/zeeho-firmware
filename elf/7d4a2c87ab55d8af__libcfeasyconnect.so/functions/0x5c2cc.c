// 功能：DrawRadar：绘制 FCW。
// 名称：drawFCW
// 地址：0x5c2cc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawRadar::drawFCW(int) */

void __thiscall DrawRadar::drawFCW(DrawRadar *this,int param_1)

{
  QPixmap *this_00;
  QString aQStack_28 [28];

  this_00 = (QPixmap *)(this + 0x38);
  if (param_1 == 2) {
    QString::QString(aQStack_28,&DAT_00087f64);
    QPixmap::load(this_00,aQStack_28,0);
  }
  else if (param_1 == 3) {
    QString::QString(aQStack_28,&DAT_00087f85);
    QPixmap::load(this_00,aQStack_28,0);
  }
  else {
    if (param_1 != 1) {
      QPixmap::QPixmap((QPixmap *)aQStack_28);
      QPixmap::operator=(this_00,(QPixmap *)aQStack_28);
      QPixmap::~QPixmap((QPixmap *)aQStack_28);
      return;
    }
    QString::QString(aQStack_28,&DAT_00087f44);
    QPixmap::load(this_00,aQStack_28,0);
  }
  QString::~QString(aQStack_28);
  return;
}
