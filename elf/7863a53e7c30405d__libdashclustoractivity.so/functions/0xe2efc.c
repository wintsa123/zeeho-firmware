// 功能：ChargeWidget：绘制 PowerOffChargeBg。
// 名称：drawPowerOffChargeBg
// 地址：0xe2efc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawPowerOffChargeBg(QPainter*) */

void __thiscall ChargeWidget::drawPowerOffChargeBg(ChargeWidget *this,QPainter *param_1)

{
  bool bVar1;
  bool bVar2;
  QString aQStack_2c [4];
  QPixmap aQStack_28 [24];

  if (*(int *)(this + 0x2c) == 1) {
    bVar2 = 0x13 < *(uint *)(this + 0x30);
    bVar1 = *(uint *)(this + 0x30) == 0x14;
LAB_000e2f10:
    if (!bVar2 || bVar1) {
      QString::QString(aQStack_2c,&DAT_0018e7db);
      QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
      QPainter::drawPixmap(param_1,0,0,0x400,600,aQStack_28);
      goto LAB_000e2f78;
    }
  }
  else if (*(int *)(this + 0x2c) == 2) {
    bVar2 = 9 < *(uint *)(this + 0x30);
    bVar1 = *(uint *)(this + 0x30) == 10;
    goto LAB_000e2f10;
  }
  QString::QString(aQStack_2c,&DAT_0018e804);
  QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
  QPainter::drawPixmap(param_1,0,0,0x400,600,aQStack_28);
LAB_000e2f78:
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
  return;
}
