// 功能：BaseTheme：更新 ACCStatusLightState。
// 名称：updateACCStatusLightState
// 地址：0x61f0c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateACCStatusLightState(int) */

void __thiscall BaseTheme::updateACCStatusLightState(BaseTheme *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  BaseTheme BVar3;
  code *pcVar4;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QDebug aQStack_50 [4];
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar1 = *(int *)(this + 0x74);
  if (iVar1 == 0) {
    return;
  }
  switch(param_1) {
  case 0:
    if (this[300] != (BaseTheme)0x0) {
      pcVar4 = *(code **)(*(int *)this + 0x4c8);
      goto LAB_00061f40;
    }
    goto LAB_00061f44;
  case 1:
    QString::QString(aQStack_44,&DAT_00089748);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 2:
    QString::QString(aQStack_44,&DAT_00089775);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    break;
  case 3:
    QString::QString(aQStack_44,&DAT_000897a2);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar1 + 8));
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString(aQStack_44);
    (**(code **)(*(int *)this + 0x4c4))(this);
    BVar3 = (BaseTheme)0x1;
    goto LAB_00061f46;
  default:
    goto switchD_00061f2c_default;
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_44);
  pcVar4 = *(code **)(*(int *)this + 0x4c4);
LAB_00061f40:
  (*pcVar4)(this);
LAB_00061f44:
  BVar3 = (BaseTheme)0x0;
LAB_00061f46:
  this[0x12d] = BVar3;
switchD_00061f2c_default:
  local_40 = 1;
  uStack_3c = 0x5a6;
  local_38 = "../../../baseview/basetheme.cpp";
  local_34 = "virtual void BaseTheme::updateACCStatusLightState(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseTheme]");
  QDebug::QDebug(aQStack_50,pQVar2);
  QDateTime::currentDateTime();
  operator<<(aQStack_4c,aQStack_50,aQStack_54);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"updateACCStatusLightState");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x5a6);
  QString::QString(aQStack_48,"===|updateACCStatusLight: %1");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_44);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  return;
}
