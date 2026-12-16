// 功能：BaseTheme：更新 Sound。
// 名称：updateSound
// 地址：0xf4bcc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateSound(int) */

void __thiscall BaseTheme::updateSound(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)(this + 0x170) != 0) {
    local_3c = 1;
    uStack_38 = 0x3c5;
    local_34 = "../../../baseview/basetheme.cpp";
    local_30 = "virtual void BaseTheme::updateSound(int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
    QDebug::QDebug(aQStack_4c,pQVar1);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"updateSound");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3c5);
    QString::QString(aQStack_44,"===|updateSound: %1");
    QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDebug::~QDebug(aQStack_48);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_4c);
    QDebug::~QDebug(aQStack_54);
    iVar2 = *(int *)(this + 0x104);
    *(int *)(iVar2 + 0x20) = param_1;
    QGraphicsItem::update((QRectF *)(iVar2 + 8));
    Api_BtPhone::setSystemVolume(*(int *)(this + 0x170));
  }
  return;
}
