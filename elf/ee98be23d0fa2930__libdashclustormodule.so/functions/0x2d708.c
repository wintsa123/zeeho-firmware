// 功能：处理蓝牙电话连接状态变化：写入 this[0x10]、转交 ATE 结果处理并发出 m_signal_mbtConnect。
// 名称：dashclutorModule_btphoneConnect
// 地址：0x2d708
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_btphoneConnect(unsigned char) */

void __thiscall
DashClustorModule::dashclutorModule_btphoneConnect(DashClustorModule *this,uchar param_1)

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
  uStack_30 = 0xf5;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclutorModule_btphoneConnect(uint8_t)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_btphoneConnect");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf5);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connect: status");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  this[0x10] = (DashClustorModule)param_1;
  ate_resTestBtDeviceAny(this,param_1);
  m_signal_mbtConnect((uchar)this);
  return;
}
