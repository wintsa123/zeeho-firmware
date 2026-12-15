// 功能：DrawRadar：绘制 RCW。
// 名称：drawRCW
// 地址：0x5c40c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DrawRadar::drawRCW(int) */

void __thiscall DrawRadar::drawRCW(DrawRadar *this,int param_1)

{
  QPixmap *this_00;
  QString aQStack_28 [28];

  this_00 = (QPixmap *)(this + 0x68);
  if (param_1 == 2) {
    QString::QString(aQStack_28,&DAT_0008802c);
    QPixmap::load(this_00,aQStack_28,0);
  }
  else if (param_1 == 3) {
    QString::QString(aQStack_28,&DAT_0008804d);
    QPixmap::load(this_00,aQStack_28,0);
  }
  else {
    if (param_1 != 1) {
      QPixmap::QPixmap((QPixmap *)aQStack_28);
      QPixmap::operator=(this_00,(QPixmap *)aQStack_28);
      QPixmap::~QPixmap((QPixmap *)aQStack_28);
      return;
    }
    QString::QString(aQStack_28,&DAT_0008800c);
    QPixmap::load(this_00,aQStack_28,0);
  }
  QString::~QString(aQStack_28);
  return;
}
