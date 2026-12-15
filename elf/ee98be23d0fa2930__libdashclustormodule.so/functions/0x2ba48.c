// 功能：保存收到的 960 蓝牙版本（std::string 存 this+0x438，QString 存 this+0x480）并发出 m_signal_ateTestBtVersion960。
// 名称：dashclutorModule_recBtDeviceVersion960
// 地址：0x2ba48
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_recBtDeviceVersion960(std::__cxx11::string) */

void __thiscall
DashClustorModule::dashclutorModule_recBtDeviceVersion960(DashClustorModule *this,string *param_2)

{
  QDebug *pQVar1;
  RefCount *local_50;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::fromStdString((QString *)&local_50,param_2);
  local_3c = (RefCount *)0x1;
  uStack_38 = 0x2c4;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_recBtDeviceVersion960(std::string)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_44,pQVar1);
  local_48 = QTime::currentTime();
  ::operator<<(aQStack_40,aQStack_44,&local_48);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"dashclutorModule_recBtDeviceVersion960");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2c4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_50);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  std::__cxx11::string::_M_assign((string *)(this + 0x438));
  QString::operator=((QString *)(this + 0x480),(QString *)&local_50);
  local_3c = local_50;
  QtPrivate::RefCount::ref(local_50);
  m_signal_ateTestBtVersion960(this,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_50);
  return;
}
