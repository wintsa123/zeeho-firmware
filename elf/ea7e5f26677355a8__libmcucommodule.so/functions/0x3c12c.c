// 功能：配置 +0x46 的位 1 置位且输入非零时请求弹窗 0x78「陡坡缓降效果减弱，小心驾驶」。在允许的配置下输入零则请求隐藏。
// 名称：slots_slope_descent_lost_effectiveness
// 地址：0x3c12c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::slots_slope_descent_lost_effectiveness(int) */

void __thiscall
DialogControl::slots_slope_descent_lost_effectiveness(DialogControl *this,int param_1)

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
  uStack_38 = 0x81c;
  local_34 = "dialogmcu/dialogctrl.cpp";
  local_30 = "void DialogControl::slots_slope_descent_lost_effectiveness(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[Dialogctrl]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x81c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slots_slope_descent_lost_effectiveness");
  QString::QString(aQStack_44,"===|slots_slope_descent_lost_effectiveness: %1");
  QString::arg(aQStack_40,aQStack_44,param_1,0,10,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  if ((int)((uint)(byte)this[0x46] << 0x1e) < 0) {
    if (param_1 == 0) {
      hideFault(this,0x78);
    }
    else {
      QString::QString((QString *)&local_3c,&DAT_0006b134);
      // 0x3c22e 传入提示编号和子项 0，0x6b134 对应「陡坡缓降效果减弱，小心驾驶」。
      showFlault(this,0x78,0,(QString *)&local_3c);
      QString::~QString((QString *)&local_3c);
    }
  }
  return;
}
