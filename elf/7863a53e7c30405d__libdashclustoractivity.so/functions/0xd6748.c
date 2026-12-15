// 功能：platformtheme：更新 ACCFollowCarDistance。
// 名称：updateACCFollowCarDistance
// 地址：0xd6748
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::updateACCFollowCarDistance(int) */

void __thiscall platformtheme::updateACCFollowCarDistance(platformtheme *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  float fVar3;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar2 = *(int *)(this + 0x440);
  if (iVar2 == 0) {
    return;
  }
  switch(param_1) {
  case 0:
    QString::QString(aQStack_44,&DAT_0018c3da);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    break;
  case 1:
    QString::QString(aQStack_44,&DAT_0018c403);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    goto LAB_000d686a;
  case 2:
    QString::QString(aQStack_44,&DAT_0018c42c);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    goto LAB_000d68a0;
  case 3:
    QString::QString(aQStack_44,&DAT_0018c455);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
    break;
  case 4:
    QString::QString(aQStack_44,&DAT_0018c47b);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
LAB_000d686a:
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString(aQStack_44);
    fVar3 = 36.0;
    goto LAB_000d680e;
  case 5:
    QString::QString(aQStack_44,&DAT_0018c4a1);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
LAB_000d68a0:
    QPixmap::~QPixmap((QPixmap *)&local_40);
    QString::~QString(aQStack_44);
    fVar3 = 0.0;
    goto LAB_000d680e;
  default:
    goto switchD_000d676a_default;
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_44);
  fVar3 = 77.0;
LAB_000d680e:
  QGraphicsItem::setPos(392.0,fVar3);
switchD_000d676a_default:
  local_40 = 1;
  uStack_3c = 0x8ab;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "virtual void platformtheme::updateACCFollowCarDistance(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[ChargeWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8ab);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateACCFollowCarDistance");
  QString::QString(aQStack_48,"===|updateACCFollowDistance: %1");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  return;
}
