// 功能：ChargeWidget：绘制 ChargeCable。
// 名称：drawChargeCable
// 地址：0xe340c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawChargeCable(QPainter*) */

void __thiscall ChargeWidget::drawChargeCable(ChargeWidget *this,QPainter *param_1)

{
  QString aQStack_2c [4];
  QPixmap aQStack_28 [24];

  QString::QString(aQStack_2c,&DAT_0018e9d6);
  QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
  QPainter::drawPixmap(param_1,0x1b8,0x148,0x248,0x110,aQStack_28);
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
  QString::QString(aQStack_2c,&DAT_0018e9f9);
  QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
  QPainter::drawPixmap(param_1,0x3c8,0x1e8,0x38,0x38,aQStack_28);
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
  return;
}
