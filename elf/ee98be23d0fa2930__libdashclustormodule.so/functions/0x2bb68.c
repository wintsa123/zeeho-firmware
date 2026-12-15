// 功能：保存收到的 960 蓝牙地址（this+0x450/+0x484），已连接时把 12 位十六进制地址每 2 字符解析成字节、按 ATE 状态字决定调用 api_btphone_setconnect。
// 名称：dashclutorModule_recBtDeviceAddr960
// 地址：0x2bb68
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_recBtDeviceAddr960(std::__cxx11::string) */

void __thiscall
DashClustorModule::dashclutorModule_recBtDeviceAddr960(DashClustorModule *this,string *param_2)

{
  undefined1 uVar1;
  QDebug *pQVar2;
  QDebug *pQVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  QString aQStack_54 [4];
  QDebug aQStack_50 [4];
  undefined4 local_4c;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [8];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::fromStdString(aQStack_54,param_2);
  local_3c = 1;
  uStack_38 = 0x2d4;
  local_34 = "dashclustormodule.cpp";
  local_30 = "void DashClustorModule::dashclutorModule_recBtDeviceAddr960(std::string)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_48,pQVar2);
  local_4c = QTime::currentTime();
  ::operator<<(aQStack_44,aQStack_48,&local_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_44,"dashclutorModule_recBtDeviceAddr960");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x2d4);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"str_addr:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_54);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_2);
  QDebug::operator<<(pQVar2,endl);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_50);
  std::__cxx11::string::_M_assign((string *)(this + 0x450));
  QString::operator=((QString *)(this + 0x484),aQStack_54);
  if (*(int *)(this + 0x4cc) != 0) {
    iVar6 = 0;
    puVar5 = &local_3c;
    do {
      QString::mid((int)aQStack_44,(int)aQStack_54);
      uVar1 = QString::toInt((bool *)aQStack_44,(int)aQStack_48);
      *(undefined1 *)puVar5 = uVar1;
      iVar6 = iVar6 + 2;
      QString::~QString((QString *)aQStack_44);
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    } while (iVar6 != 0xc);
    cVar4 = '\x06';
    pQVar2 = (QDebug *)((int)&uStack_38 + 1);
    pQVar3 = aQStack_44;
    do {
      cVar4 = cVar4 + -1;
      *pQVar3 = *pQVar2;
      pQVar2 = pQVar2 + -1;
      pQVar3 = pQVar3 + 1;
    } while (cVar4 != '\0');
    if (*(int *)(this + 0x4f4) == 2) {
      *(undefined4 *)(this + 0x4f4) = 3;
      Api_BtPhone::api_btphone_setconnect(*(Api_BtPhone **)(this + 0x4cc),'\x01',aQStack_44);
    }
  }
  QString::~QString(aQStack_54);
  return;
}
