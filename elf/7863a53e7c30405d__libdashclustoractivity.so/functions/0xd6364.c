// 功能：platformtheme：显示 PrivateEggs。
// 名称：showPrivateEggs
// 地址：0xd6364
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::showPrivateEggs() */

void __thiscall platformtheme::showPrivateEggs(platformtheme *this)

{
  int iVar1;
  QDebug *this_00;
  QString *pQVar2;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  float extraout_s2;
  undefined4 extraout_s3;
  QBrush aQStack_34 [4];
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar1 = isEggsRunning(this);
  if (iVar1 == 0) {
    if (*(int *)(this + 0x5b4) == 1) {
      QColor::setRgb((int)&local_2c,0,0,0);
      QBrush::QBrush(aQStack_34,(QString *)&local_2c,1);
      QGraphicsScene::setBackgroundBrush(*(QBrush **)(this + 0x3ac));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3d8) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3e0) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 1000) + 8));
      QGraphicsItem::show((QGraphicsItem *)(*(int *)(this + 0x3f0) + 8));
      pQVar2 = *(QString **)(this + 0x3f0);
      QString::QString((QString *)&local_2c,&DAT_0018c2e8);
      QGraphicsTextItem::setPlainText(pQVar2);
      QString::~QString((QString *)&local_2c);
      (**(code **)(**(int **)(this + 0x3f0) + 0x30))(*(undefined4 *)(this + 0x3f0));
      local_2c = extraout_s0;
      local_28 = extraout_s1;
      local_24 = (char *)extraout_s2;
      local_20 = (char *)extraout_s3;
      QGraphicsItem::setPos(512.0 - extraout_s2 * 0.5,452.0);
      QAbstractAnimation::start(*(undefined4 *)(this + 0x4f8),0);
      showEggsWindows(this,true);
      *(undefined4 *)(this + 0x5b8) = 1;
      QString::QString((QString *)&local_2c,&DAT_0018c2fe);
      sendEggsMessageCenter(this,0x70,(QString *)&local_2c);
      QString::~QString((QString *)&local_2c);
      local_2c = 1;
      local_28 = 0x73b;
      local_24 = "dashclustorview/app_ipc/src/platform/platformtheme.cpp";
      local_20 = "void platformtheme::showPrivateEggs()";
      local_1c = "default";
      QMessageLogger::debug();
      this_00 = (QDebug *)QDebug::operator<<(aQStack_30,"showPrivateEggs_show");
      QDebug::operator<<(this_00,*(int *)(this + 0x5b8));
      QDebug::~QDebug(aQStack_30);
      QBrush::~QBrush(aQStack_34);
    }
    else {
      *(undefined4 *)(this + 0x5b4) = 0;
    }
  }
  return;
}
