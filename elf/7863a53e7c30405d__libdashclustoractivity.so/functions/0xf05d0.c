// 功能：BaseTheme：更新 ViewEleLevel。
// 名称：updateViewEleLevel
// 地址：0xf05d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::updateViewEleLevel(int) */

void __thiscall BaseTheme::updateViewEleLevel(BaseTheme *this,int param_1)

{
  QDebug *pQVar1;
  QString *this_00;
  QString *pQVar2;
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

  this_00 = (QString *)&local_3c;
  local_3c = 1;
  uStack_38 = 0xd9;
  local_34 = "../../../baseview/basetheme.cpp";
  local_30 = "virtual void BaseTheme::updateViewEleLevel(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseTheme]");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QDateTime::currentDateTime();
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"updateViewEleLevel");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xd9);
  QString::QString(aQStack_44,"===|BaseTheme::updateViewEleLevel: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  if (*(int *)(this + 0xdc) != 0) {
    if ((uint)param_1 < 0x65) {
      DrawSOCProgressbar::setSocValue(*(DrawSOCProgressbar **)(this + 0xa4),param_1);
      pQVar2 = *(QString **)(this + 0xdc);
      QString::QString(aQStack_40,"%1%");
      QString::arg(this_00,aQStack_40,param_1,0,10,0x20);
      QGraphicsTextItem::setPlainText(pQVar2);
      QString::~QString(this_00);
      this_00 = aQStack_40;
    }
    else {
      DrawSOCProgressbar::setSocValue(*(DrawSOCProgressbar **)(this + 0xa4),0);
      pQVar2 = *(QString **)(this + 0xdc);
      QString::QString(this_00,"0%");
      QGraphicsTextItem::setPlainText(pQVar2);
    }
    QString::~QString(this_00);
  }
  return;
}
