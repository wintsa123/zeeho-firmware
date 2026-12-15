// 功能：保存收到的 960 蓝牙设备名到 this+0x468（std::string）与 this+0x488（QString）。
// 名称：dashclutorModule_recBtDeviceName960
// 地址：0x2bcec
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_recBtDeviceName960(std::__cxx11::string) */

void __thiscall
DashClustorModule::dashclutorModule_recBtDeviceName960(DashClustorModule *this,string *param_2)

{
  QDebug *pQVar1;
  QString aQStack_48 [4];
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QString::fromStdString(aQStack_48,param_2);
  local_34 = 1;
  uStack_30 = 0x2ff;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclutorModule_recBtDeviceName960(std::string)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_recBtDeviceName960");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2ff);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  std::__cxx11::string::_M_assign((string *)(this + 0x468));
  QString::operator=((QString *)(this + 0x488),aQStack_48);
  QString::~QString(aQStack_48);
  return;
}
