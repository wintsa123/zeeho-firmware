// 功能：车型字节 +0x3f 等于 0x1b 且输入非零时请求弹窗 0x67「蓄电池电量低」。在允许的配置下输入零则请求隐藏。
// 名称：slots_low_battery_level
// 地址：0x3b818
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_low_battery_level(int) */

void __thiscall DialogControl::slots_low_battery_level(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x7d9;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_low_battery_level(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7d9);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_low_battery_level");
  QString::QString(aQStack_44,"===|slots_low_battery_level: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if (this[0x3f] == (DialogControl)0x1b) {
    if (param_1 == 0) {
      hideFault(this,0x67);
    }
    else {
      QString::QString((QString *)&local_3c,&DAT_0006ae4d);
      // 0x3b9b8 传入提示编号和子项 0，0x6ae4d 对应「蓄电池电量低」。
      showFlault(this,0x67,0,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
    }
  }
  else {
    local_3c = 1;
    uStack_38 = 0x7dc;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 = "void DialogControl::slots_low_battery_level(int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_50,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x7dc);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_low_battery_level");
    QString::QString(aQStack_40,"===|slots_low_battery_level Error BikeType");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QString::~QString(aQStack_48);
    QDateTime::~QDateTime((QDateTime *)aQStack_4c);
    QDebug::~QDebug((QDebug *)aQStack_50);
  }
  return;
}
