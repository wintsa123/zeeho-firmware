// 功能：CfcpControl::cfcpInit()：打开 /dev/cfmoto_cfcp 设备（O_RDWR）并将 fd 存入 this+8，失败打印 errno 返回 -1，成功返回 0。
// 名称：cfcpInit
// 地址：0x3e184
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::cfcpInit() */

undefined4 __thiscall CfcpControl::cfcpInit(CfcpControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = open64("/dev/cfmoto_cfcp",2);
  *(int *)(this + 8) = iVar1;
  if (iVar1 < 0) {
    local_24 = 1;
    uStack_20 = 0x105;
    local_1c = "cfcpctrl/cfcpcontrol.cpp";
    local_18 = "int CfcpControl::cfcpInit()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CfcpControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x105);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"open /dev/cfmoto_cfcp failed ! mFd: ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(int *)(this + 8));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,", reason: ");
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,pcVar4);
    QDebug::operator<<(pQVar2,"\n");
    QDebug::~QDebug(aQStack_28);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  return uVar5;
}
