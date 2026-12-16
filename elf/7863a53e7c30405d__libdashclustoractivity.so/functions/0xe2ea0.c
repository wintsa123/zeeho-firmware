// 功能：ChargeWidget：绘制 PowerOnChargeBg。
// 名称：drawPowerOnChargeBg
// 地址：0xe2ea0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawPowerOnChargeBg(QPainter*) */

void __thiscall ChargeWidget::drawPowerOnChargeBg(ChargeWidget *this,QPainter *param_1)

{
  QString aQStack_2c [4];
  QPixmap aQStack_28 [24];

  QString::QString(aQStack_2c,&DAT_0018e7af);
  QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
  QPainter::drawPixmap(param_1,0,0,0x400,600,aQStack_28);
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
  return;
}
