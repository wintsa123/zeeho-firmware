// 功能：前轮传感器电量标志等于 1 时请求 0x7c，压力原始值低于 140 时请求 0x7e。分别缓存两种状态，避免重复弹出，条件解除时隐藏。
// 名称：slots_getFrontWheelInfo
// 地址：0x3e2d4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_getFrontWheelInfo(int, int, int, int) */

void __thiscall
DialogControl::slots_getFrontWheelInfo
          (DialogControl *this,int param_1,int param_2,int param_3,int param_4)

{
  QDebug *pQVar1;
  DialogControl DVar2;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c[0] = 1;
  local_3c[1] = 0x916;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_getFrontWheelInfo(int, int, int, int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x916);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_getFrontWheelInfo");
  QString::QString(aQStack_50,
                   "===|slots_getFrontWheelInfo pres: %1, presFlag: %2, vol: %3, volFlag: %4");
  QString::arg(aQStack_4c,aQStack_50,param_1,0,10,0x20);
  QString::arg(aQStack_48,aQStack_4c,this[0x59],0,10,0x20);
  QString::arg(aQStack_44,aQStack_48,param_3,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,this[0x5a],0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QString::~QString(aQStack_54);
  QString::~QString(aQStack_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  // 第四个参数控制传感器低电量提示，另一分支独立判断压力。
  if (param_4 == 1) {
    if (this[0x5a] != (DialogControl)0x0) goto LAB_0003e4d6;
    local_3c[0] = param_4;
    local_3c[1] = 0x919;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 = "void DialogControl::slots_getFrontWheelInfo(int, int, int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x919);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_getFrontWheelInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|front sensor battery low");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime((QDateTime *)aQStack_48);
    QDebug::~QDebug((QDebug *)aQStack_4c);
    QString::QString((QString *)local_3c,&DAT_0006bbcd);
    showFlault(this,0x7c,0,(QString *)local_3c);
    QString::~QString((QString *)local_3c);
    DVar2 = (DialogControl)0x1;
  }
  else {
    hideFault(this,0x7c);
    DVar2 = (DialogControl)0x0;
  }
  this[0x5a] = DVar2;
LAB_0003e4d6:
  // 本处只比较压力原始值，未根据日志中的压力标志换算。
  if (param_1 < 0x8c) {
    if (this[0x59] != (DialogControl)0x0) {
      return;
    }
    local_3c[0] = 1;
    local_3c[1] = 0x923;
    local_34 = "dialogmcu/dialogctrl.cpp";
    local_30 = "void DialogControl::slots_getFrontWheelInfo(int, int, int, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_4c,"[Dialogctrl]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_44,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString(aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x923);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_getFrontWheelInfo");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|front pressure low");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString(aQStack_40);
    QString::~QString(aQStack_44);
    QDateTime::~QDateTime((QDateTime *)aQStack_48);
    QDebug::~QDebug((QDebug *)aQStack_4c);
    QString::QString((QString *)local_3c,&DAT_0006bc03);
    showFlault(this,0x7e,0,(QString *)local_3c);
    QString::~QString((QString *)local_3c);
    DVar2 = (DialogControl)0x1;
  }
  else {
    hideFault(this,0x7e);
    DVar2 = (DialogControl)0x0;
  }
  this[0x59] = DVar2;
  return;
}
