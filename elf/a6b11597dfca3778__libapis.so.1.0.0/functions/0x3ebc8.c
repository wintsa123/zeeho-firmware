// 功能：CfcpControl：启动 Report。
// 名称：startReport
// 地址：0x3ebc8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::startReport() */

undefined4 __thiscall CfcpControl::startReport(CfcpControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = ioctl(*(int *)(this + 8),0x4545,1);
  local_24 = 1;
  if (iVar1 == 0) {
    local_20 = 0xf8;
    local_1c = "cfcpctrl/cfcpcontrol.cpp";
    local_18 = "int CfcpControl::startReport()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CfcpControl]");
    QDebug::operator<<(pQVar2,"start upstream from kernel.......\n");
    QDebug::~QDebug(aQStack_28);
    setIntVehiclePropValue(this,0x21417310,0,1);
    uVar5 = 0;
  }
  else {
    local_20 = 0xf5;
    local_1c = "cfcpctrl/cfcpcontrol.cpp";
    local_18 = "int CfcpControl::startReport()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CfcpControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf5);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FAILED:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"startReport");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", ioctl failed:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", reason:");
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    QDebug::operator<<(pQVar2,pcVar4);
    uVar5 = 0xffffffff;
    QDebug::~QDebug(aQStack_28);
  }
  return uVar5;
}
