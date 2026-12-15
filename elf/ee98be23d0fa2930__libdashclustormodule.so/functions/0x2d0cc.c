// 功能：ATE 颜色测试请求：输出参数日志后发出 m_signal_ateTestColor(bool,int)。
// 名称：ate_reqTestColor
// 地址：0x2d0cc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::ate_reqTestColor(bool, int) */

void __thiscall
DashClustorModule::ate_reqTestColor(DashClustorModule *this,bool param_1,int param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x40c;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::ate_reqTestColor(bool, int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"ate_reqTestColor");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x40c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ate: color");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  m_signal_ateTestColor(this,param_1,param_2);
  return;
}
