// 功能：配置 +0x4e 的位 5 置位且输入非零时请求弹窗 0x21「ABS系统故障」。未满足显示条件且车型为 0x1b 时请求隐藏。
// 名称：slots_abs_fault
// 地址：0x348d8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_abs_fault(int) */

void __thiscall DialogControl::slots_abs_fault(DialogControl *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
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
  uStack_38 = 0x50b;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_abs_fault(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x50b);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_abs_fault");
  QString::QString(aQStack_48,"===|slots_abs_fault: %1, %2");
  QString::arg(aQStack_44,aQStack_48,((byte)this[0x4e] & 0x3f) >> 5,0,10,0x20);
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if (((int)((uint)(byte)this[0x4e] << 0x1a) < 0) && (param_1 != 0)) {
    QString::QString((QString *)&local_3c,&DAT_000687a8);
    // 0x34a02 传入提示编号和子项 0，0x687a8 对应「ABS系统故障」。
    showFlault(this,0x21,0,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  else if (this[0x3f] == (DialogControl)0x1b) {
    hideFault(this,0x21);
  }
  return;
}
