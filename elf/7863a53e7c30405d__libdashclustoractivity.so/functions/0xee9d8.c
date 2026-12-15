// 功能：BaseTheme：更新 WeatherState。
// 名称：updateWeatherState
// 地址：0xee9d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateWeatherState(int) */

void __thiscall BaseTheme::updateWeatherState(BaseTheme *this,int param_1)

{
  int iVar1;
  QString aQStack_2c [4];
  QPixmap aQStack_28 [24];

  switch(param_1) {
  case 0:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191071);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 1:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191084);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 2:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191094);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 3:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_001910a7);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 4:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_001910ba);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 5:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_001910cd);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 6:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_001910e3);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 7:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_001910f6);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 8:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191109);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 9:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191119);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 10:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191129);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xb:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_0019113f);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xc:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191152);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xd:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191165);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xe:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_00191178);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 0xf:
    iVar1 = *(int *)(this + 0x94);
    QString::QString(aQStack_2c,&DAT_0019118e);
    QPixmap::QPixmap(aQStack_28,aQStack_2c,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  default:
    goto switchD_000ee9e2_default;
  }
  QPixmap::~QPixmap(aQStack_28);
  QString::~QString(aQStack_2c);
switchD_000ee9e2_default:
  return;
}
