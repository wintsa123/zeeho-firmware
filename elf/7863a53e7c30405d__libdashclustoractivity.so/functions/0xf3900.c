// 功能：BaseTheme：更新 CCSMode。
// 名称：updateCCSMode
// 地址：0xf3900
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateCCSMode(int) */

void __thiscall BaseTheme::updateCCSMode(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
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

  iVar2 = *(int *)(this + 0x74);
  if (iVar2 == 0) {
    return;
  }
  if (param_1 == 1) {
    QString::QString(aQStack_44,&DAT_001913a2);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
  }
  else {
    if (param_1 != 2) goto LAB_000f3922;
    QString::QString(aQStack_44,&DAT_001922d5);
    QPixmap::QPixmap((QPixmap *)&local_40,aQStack_44,0);
    QGraphicsPixmapItem::setPixmap((QPixmap *)(iVar2 + 8));
  }
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QString::~QString(aQStack_44);
LAB_000f3922:
  local_40 = 1;
  uStack_3c = 0x2f8;
  local_38 = "../../../baseview/basetheme.cpp";
  local_34 = "virtual void BaseTheme::updateCCSMode(int)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseTheme]");
  QDebug::QDebug(aQStack_50,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_4c,aQStack_50,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"updateCCSMode");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2f8);
  QString::QString(aQStack_48,"===|updateCCSMode: %1");
  QString::arg(aQStack_44,aQStack_48,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_58);
  return;
}
