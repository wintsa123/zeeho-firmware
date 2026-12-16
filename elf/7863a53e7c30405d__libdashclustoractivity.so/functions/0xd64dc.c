// 功能：platformtheme：显示 InteractionEggs。
// 名称：showInteractionEggs
// 地址：0xd64dc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::showInteractionEggs() */

int __thiscall platformtheme::showInteractionEggs(platformtheme *this)

{
  RefCount *pRVar1;
  int iVar2;
  QDebug *pQVar3;
  QString *pQVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  RefCount *local_50;
  QBrush aQStack_4c [4];
  RefCount *local_48;
  QString aQStack_44 [4];
  RefCount *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  iVar2 = isEggsRunning(this);
  if (iVar2 != 0) {
    return iVar2;
  }
  QString::QString((QString *)&local_50,"");
  uVar6 = *(uint *)(this + 0x5bc);
  uVar7 = (uVar6 & 3) >> 1;
  if (-1 < (int)(uVar6 << 0x1e)) {
    if (-1 < (int)(uVar6 << 0x1d)) {
      *(undefined4 *)(this + 0x5bc) = 0;
      iVar2 = 0;
      goto LAB_000d6512;
    }
    uVar7 = 2;
  }
  QString::QString(aQStack_44,&DAT_0018c34c);
  QString::arg((QString *)&local_40,aQStack_44,uVar7,0,10,0x20);
  pRVar1 = local_40;
  local_40 = local_50;
  local_50 = pRVar1;
  QString::~QString((QString *)&local_40);
  QString::~QString(aQStack_44);
  local_40 = (RefCount *)0x1;
  uStack_3c = 0x74e;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "bool platformtheme::showInteractionEggs()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_44,"finddir_InteractionEggs");
  QDebug::operator<<(pQVar3,uVar7);
  QDebug::~QDebug((QDebug *)aQStack_44);
  uVar8 = 0;
  QColor::setRgb((int)&local_40,0,0,0);
  QBrush::QBrush(aQStack_4c,(QString *)&local_40,1);
  QGraphicsScene::setBackgroundBrush(*(QBrush **)(this + 0x3ac));
  iVar2 = *(int *)(this + 0x3f8);
  QString::QString(aQStack_44,"");
  QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0,0,uVar8);
  QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_44);
  QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3f8) + 8));
  QAbstractAnimation::start(*(undefined4 *)(this + 0x4fc),0);
  *(uint *)(this + 0x5c0) = uVar7;
  showEggsWindows(this,true);
  local_48 = (RefCount *)&QArrayData::shared_null;
  if (uVar7 == 2) {
    QString::operator=((QString *)&local_48,&DAT_0018c3c2);
    pcVar5 = &DAT_0018c3cf;
  }
  else {
    QString::operator=((QString *)&local_48,&DAT_0018c3a6);
    pcVar5 = &DAT_0018c3b3;
  }
  pQVar4 = (QString *)QString::append((QString *)&local_50,pcVar5);
  QString::operator=((QString *)(this + 0x5c4),pQVar4);
  local_40 = (RefCount *)0x1;
  uStack_3c = 0x768;
  local_38 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
  local_34 = "bool platformtheme::showInteractionEggs()";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_44,"showInteractionEggs");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,*(int *)(this + 0x5c0));
  QDebug::operator<<(pQVar3,(QString *)(this + 0x5c4));
  QDebug::~QDebug((QDebug *)aQStack_44);
  local_40 = local_48;
  QtPrivate::RefCount::ref(local_48);
  sendEggsMessageCenter(this,0x70,(QString *)&local_40);
  iVar2 = 1;
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_48);
  QBrush::~QBrush(aQStack_4c);
LAB_000d6512:
  QString::~QString((QString *)&local_50);
  return iVar2;
}
