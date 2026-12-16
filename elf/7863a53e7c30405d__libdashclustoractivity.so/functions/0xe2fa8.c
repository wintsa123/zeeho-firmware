// 功能：ChargeWidget：绘制 BikePixmap。
// 名称：drawBikePixmap
// 地址：0xe2fa8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ChargeWidget::drawBikePixmap(QPainter*) */

void __thiscall ChargeWidget::drawBikePixmap(ChargeWidget *this,QPainter *param_1)

{
  int iVar1;
  QString aQStack_34 [4];
  QPixmap aQStack_30 [24];

  iVar1 = *(int *)(this + 0x14);
  if (iVar1 == 0x19) {
    if (this[0x1c] == (ChargeWidget)0x0) {
      if (*(int *)(this + 0x18) == 0) {
        QString::QString(aQStack_34,&DAT_0018e854);
        QPixmap::QPixmap(aQStack_30,aQStack_34,0,0);
        QPainter::drawPixmap(param_1,0x44,0x47,0x315,0x202,aQStack_30);
      }
      else {
        QString::QString(aQStack_34,&DAT_0018e877);
        QPixmap::QPixmap(aQStack_30,aQStack_34,0,0);
        QPainter::drawPixmap(param_1,0x44,0x47,0x315,0x202,aQStack_30);
      }
    }
    else {
      QString::QString(aQStack_34,&DAT_0018e82d);
      QPixmap::QPixmap(aQStack_30,aQStack_34,0);
      QPainter::drawPixmap(param_1,0x44,0x47,0x315,0x202,aQStack_30);
    }
  }
  else if (iVar1 == 0x1b) {
    QString::QString(aQStack_34,&DAT_0018e89a);
    QPixmap::QPixmap(aQStack_30,aQStack_34,0);
    QPainter::drawPixmap(param_1,0x44,0x47,0x315,0x202,aQStack_30);
  }
  else if (iVar1 == 0x80) {
    QString::QString(aQStack_34,&DAT_0018e8bb);
    QPixmap::QPixmap(aQStack_30,aQStack_34,0);
    QPainter::drawPixmap(param_1,0x44,0x47,0x315,0x202,aQStack_30);
  }
  else {
    if (iVar1 != 0x81) {
      return;
    }
    QString::QString(aQStack_34,&DAT_0018e8e3);
    QPixmap::QPixmap(aQStack_30,aQStack_34,0);
    QPainter::drawPixmap(param_1,0x44,0x47,0x315,0x202,aQStack_30);
  }
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_34);
  return;
}
