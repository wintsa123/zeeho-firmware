// 功能：DrawRadar：绘制 BSD。
// 名称：drawBSD
// 地址：0xf0198
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawRadar::drawBSD(int) */

void __thiscall DrawRadar::drawBSD(DrawRadar *this,int param_1)

{
  QPixmap *this_00;
  QString aQStack_28 [28];

  this_00 = (QPixmap *)(this + 0x50);
  if (param_1 == 2) {
    QString::QString(aQStack_28,&DAT_001914b6);
    QPixmap::load(this_00,aQStack_28,0);
  }
  else if (param_1 == 3) {
    QString::QString(aQStack_28,&DAT_001914d7);
    QPixmap::load(this_00,aQStack_28,0);
  }
  else {
    if (param_1 != 1) {
      QPixmap::QPixmap((QPixmap *)aQStack_28);
      QPixmap::operator=(this_00,aQStack_28);
      QPixmap::~QPixmap((QPixmap *)aQStack_28);
      return;
    }
    QString::QString(aQStack_28,&DAT_00191496);
    QPixmap::load(this_00,aQStack_28,0);
  }
  QString::~QString(aQStack_28);
  return;
}
