// 功能：ChargeWidget：绘制 PowerOnChargeState。
// 名称：drawPowerOnChargeState
// 地址：0xe34ac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawPowerOnChargeState(QPainter*) */

void __thiscall ChargeWidget::drawPowerOnChargeState(ChargeWidget *this,QPainter *param_1)

{
  int iVar1;
  QString aQStack_34 [4];
  QColor aQStack_30 [28];

  if (*(int *)(this + 0x24) == 0) {
    QColor::QColor(aQStack_30,"#00faac");
    QPainter::setPen((QColor *)param_1);
    *(undefined4 *)(this + 0x8c) = 0x2b2;
    QString::QString((QString *)aQStack_30,&DAT_0018ea3d);
    setDrawText(this,param_1,aQStack_30,0x40,*(undefined4 *)(this + 0x8c),0xd9);
    QString::~QString((QString *)aQStack_30);
  }
  else {
    QString::QString(aQStack_34,&DAT_0018ea4d);
    QPixmap::QPixmap((QPixmap *)aQStack_30,aQStack_34,0);
    QPainter::drawPixmap(param_1,0x251,0xa5,0xc,0x12,aQStack_30);
    QPixmap::~QPixmap((QPixmap *)aQStack_30);
    QString::~QString(aQStack_34);
    iVar1 = *(int *)(this + 0x2c);
    if (*(int *)(this + 0x24) - 1U < 2) {
      if (iVar1 == 1) {
        setPowerOnLABCharging(this,param_1);
      }
      else if (iVar1 == 2) {
        setPowerOnLBCharging(this,param_1);
      }
    }
    else if (iVar1 == 1) {
      setPowerOnLABChargeEnd(this,param_1);
    }
    else if (iVar1 == 2) {
      setPowerOnLBChargeEnd(this,param_1);
    }
  }
  return;
}
