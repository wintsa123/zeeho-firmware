// 功能：DashTheme01：绘制 Zeehobar。
// 名称：drawZeehobar
// 地址：0xc7cc0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::drawZeehobar() */

void __thiscall DashTheme01::drawZeehobar(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x6a8;
  local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
  local_30 = "void DashTheme01::drawZeehobar()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[DashTheme01]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6a8);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"drawZeehobar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|drawZeehobar: Zeeho");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  QFont::setPixelSize((int)(this + 0x700));
  QFont::setWeight((int)(this + 0x700));
  QGraphicsTextItem::setFont(*(QFont **)(this + 0x690));
  if (*(int *)(this + 0x2c8) == 0) {
    iVar2 = *(int *)(this + 700);
  }
  else {
    platformtheme::OPTIONobj_showInit((platformtheme *)this,*(int *)(this + 0x2c0),true);
    iVar2 = *(int *)(this + 0x2c4);
  }
  platformtheme::OPTIONobj_showInit((platformtheme *)this,iVar2,true);
  QSharedPointer<QGraphicsTextItem>::QSharedPointer
            ((QSharedPointer<QGraphicsTextItem> *)&local_3c,this + 0x690);
  uVar3 = 0xffffffff;
  QCoreApplication::translate((char *)aQStack_48,"TrMenu",&DAT_001891ca,0);
  local_44 = 0x41200000;
  local_40 = 0x44014000;
  setToolbarItem(this,(QSharedPointer<QGraphicsTextItem> *)&local_3c,aQStack_48,(QString *)&local_44
                 ,uVar3);
  QString::~QString(aQStack_48);
  QSharedPointer<QGraphicsTextItem>::~QSharedPointer((QSharedPointer<QGraphicsTextItem> *)&local_3c)
  ;
  QGraphicsItem::setVisible((bool)((char)*(undefined4 *)(this + 0x690) + '\b'));
  *(undefined4 *)(this + 0x6fc) = 6;
  *(undefined4 *)(this + 0x748) = 0xc;
  return;
}
