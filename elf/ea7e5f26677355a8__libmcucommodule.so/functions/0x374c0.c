// 功能：将位置彩蛋编号 0 至 6 分别映射到北京、上海、杭州、南京、武汉、广州、长沙，按原编号选择弹窗 0x3f 的子项。
// 名称：slots_position_eggs
// 地址：0x374c0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_position_eggs(int) */

void __thiscall DialogControl::slots_position_eggs(DialogControl *this,int param_1)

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
  uStack_38 = 0x61a;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_position_eggs(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x61a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_position_eggs");
  QString::QString(aQStack_44,"===|slots_position_eggs: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  switch(param_1) {
  // 0x375b6 对应「北京」。
  case 0:
    QString::QString((QString *)&local_3c,&DAT_0006955f);
    showFlault(this,0x3f,0,(QString *)&local_3c);
    break;
  // 0x375ce 对应「上海」。
  case 1:
    QString::QString((QString *)&local_3c,&DAT_00069566);
    showFlault(this,0x3f,1,(QString *)&local_3c);
    break;
  // 0x375e6 对应「杭州」。
  case 2:
    QString::QString((QString *)&local_3c,&DAT_0006956d);
    showFlault(this,0x3f,2,(QString *)&local_3c);
    break;
  // 0x375fe 对应「南京」。
  case 3:
    QString::QString((QString *)&local_3c,&DAT_00069574);
    showFlault(this,0x3f,3,(QString *)&local_3c);
    break;
  // 0x37616 对应「武汉」。
  case 4:
    QString::QString((QString *)&local_3c,&DAT_0006957b);
    showFlault(this,0x3f,4,(QString *)&local_3c);
    break;
  // 0x3762e 对应「广州」。
  case 5:
    QString::QString((QString *)&local_3c,&DAT_00069582);
    showFlault(this,0x3f,5,(QString *)&local_3c);
    break;
  // 0x37646 对应「长沙」。
  case 6:
    QString::QString((QString *)&local_3c,&DAT_00069589);
    showFlault(this,0x3f,6,(QString *)&local_3c);
    break;
  default:
    goto switchD_000375aa_default;
  }
  QString::~QString((QString *)&local_3c);
switchD_000375aa_default:
  return;
}
