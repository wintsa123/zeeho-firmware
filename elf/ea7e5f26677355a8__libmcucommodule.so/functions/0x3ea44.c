// 功能：比较前后轮胎压传感器学习状态，只有从已学习变为未学习时才请求对应提示。前轮 0x80、后轮 0x81、两轮均未学习 0x82，随后保存两项状态。
// 名称：slots_getDeviceIdLearn
// 地址：0x3ea44
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_getDeviceIdLearn(bool, bool) */

void __thiscall DialogControl::slots_getDeviceIdLearn(DialogControl *this,bool param_1,bool param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  QString aQStack_58 [4];
  QString aQStack_54 [4];
  QString aQStack_50 [4];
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
  uStack_38 = 0x94a;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_getDeviceIdLearn(bool, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_54);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x94a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_getDeviceIdLearn");
  QString::QString(aQStack_50,
                   "===|slots_getDeviceIdLearn frontLearn: %1, rearLearn: %2, frontFlag: %3, rearFlag: %4"
                  );
  QString::arg(aQStack_4c,aQStack_50,param_1,0,10,0x20);
  QString::arg(aQStack_48,aQStack_4c,param_2,0,10,0x20);
  QString::arg(aQStack_44,aQStack_48,this[0x5d],0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,this[0x5e],0,10,0x20);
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
  if (param_1) {
    if ((param_2) || (this[0x5e] == (DialogControl)0x0)) goto LAB_0003ebfc;
    QString::QString((QString *)&local_3c,&DAT_0006bdfa);
    showFlault(this,0x81,0,(QString *)&local_3c);
  }
  else if (param_2) {
    if (this[0x5d] == (DialogControl)0x0) goto LAB_0003ebfc;
    QString::QString((QString *)&local_3c,&DAT_0006bddb);
    showFlault(this,0x80,0,(QString *)&local_3c);
  }
  else {
    if ((this[0x5d] == (DialogControl)0x0) && (this[0x5e] == (DialogControl)0x0)) goto LAB_0003ebfc;
    QString::QString((QString *)&local_3c,&DAT_0006bdb6);
    showFlault(this,0x82,0,(QString *)&local_3c);
  }
  QString::~QString((QString *)&local_3c);
LAB_0003ebfc:
  // 保存新状态，同样的未学习通知不会重复触发。
  this[0x5d] = (DialogControl)param_1;
  this[0x5e] = (DialogControl)param_2;
  return;
}
