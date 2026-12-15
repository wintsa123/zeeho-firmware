// 功能：DashTheme04：更新 ViewEleLevel。
// 名称：updateViewEleLevel
// 地址：0x16e4c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme04::updateViewEleLevel(int) */

void __thiscall DashTheme04::updateViewEleLevel(DashTheme04 *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  uint uVar3;
  float fVar4;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float extraout_s2_02;
  QDebug aQStack_70 [4];
  QDateTime aQStack_6c [4];
  QString aQStack_68 [4];
  QString aQStack_64 [4];
  QString aQStack_60 [4];
  undefined4 local_5c [2];
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  char *local_44;
  char *local_40;
  char *local_3c;

  BaseTheme::updateViewEleLevel((BaseTheme *)this,param_1);
  iVar1 = (**(code **)(*(int *)this + 0x4a4))(this);
  if (iVar1 == 0) {
    local_4c = 1;
    local_48 = 0x1c6;
    local_44 = "../Menu/Theme/DashTheme04.cpp";
    local_40 = "virtual void DashTheme04::updateViewEleLevel(int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_6c,"[Widget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_64,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_60);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_60);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1c6);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewEleLevel");
    QString::QString((QString *)local_5c,"===|updateViewEleLevel LINE_DISCONNECT");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_5c);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)local_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QDateTime::~QDateTime((QDateTime *)aQStack_68);
    QDebug::~QDebug((QDebug *)aQStack_6c);
    local_4c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
    local_44 = (char *)extraout_s2_02;
  }
  else {
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_sysState();
    MCUCOMModule::GetInstance();
    MCUCOMModule::mcucom_get_indicator_lamp();
    uVar3 = ((uint)local_44 & 0x3f) >> 4;
    iVar1 = (**(code **)(*(int *)this + 0x4a0))(this);
    if (iVar1 == 0) {
      return;
    }
    local_4c = 1;
    local_48 = 0x1b7;
    local_44 = "../Menu/Theme/DashTheme04.cpp";
    local_40 = "virtual void DashTheme04::updateViewEleLevel(int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_70,"[Widget]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_68,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_64);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_64);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b7);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updateViewEleLevel");
    QString::QString(aQStack_60,"===|updateViewEleLevel DASH_OPEN: %1");
    QString::arg((QString *)local_5c,aQStack_60,uVar3,0,0,10,0x20);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)local_5c);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)local_5c);
    QString::~QString(aQStack_60);
    QString::~QString(aQStack_64);
    QString::~QString(aQStack_68);
    QDateTime::~QDateTime(aQStack_6c);
    QDebug::~QDebug(aQStack_70);
    if (uVar3 != 0) {
      local_5c[0] = (**(code **)(*(int *)(*(int *)(this + 0x8c) + 8) + 0xc))();
      local_54 = extraout_s2;
      local_4c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
      local_44 = (char *)extraout_s2_00;
      DrawSOCBackground::updateSOCBackground
                ((double)(extraout_s2 + 7.0),(double)(extraout_s2_00 + 12.0));
      QGraphicsItem::setX(325.0);
      fVar4 = 344.0;
      goto LAB_0016e670;
    }
    local_4c = (**(code **)(**(int **)(this + 0xdc) + 0x30))();
    local_44 = (char *)extraout_s2_01;
  }
  DrawSOCBackground::updateSOCBackground(0.0,(double)((float)local_44 + 12.0));
  fVar4 = 325.0;
LAB_0016e670:
  QGraphicsItem::setX(fVar4);
  BaseTheme::setAutoAdaptingRange((BaseTheme *)this);
  return;
}
