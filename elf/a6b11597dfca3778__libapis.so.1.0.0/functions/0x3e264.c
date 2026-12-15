// 功能：CfcpControl::connect()：创建 AF_NETLINK/SOCK_DGRAM（protocol 0x16）套接字，绑定 nl_pid=getpid() 的本地地址并设置收发缓冲 0x80000，成功返回 socket fd，失败关闭并返回 -1。
// 名称：connect
// 地址：0x3e264
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::connect() */

undefined4 __thiscall CfcpControl::connect(CfcpControl *this)

{
  QDebug *pQVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 local_40;
  QDebug aQStack_3c [4];
  sockaddr local_38;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_38.sa_data[0] = '\0';
  local_38.sa_data[1] = '\0';
  local_40 = 0x80000;
  local_38.sa_data[2] = '\0';
  local_38.sa_data[3] = '\0';
  local_38.sa_data[4] = '\0';
  local_38.sa_data[5] = '\0';
  local_38.sa_data[6] = '\0';
  local_38.sa_data[7] = '\0';
  local_38.sa_data[8] = '\0';
  local_38.sa_data[9] = '\0';
  local_38.sa_family = 0x10;
  local_38.sa_data._2_4_ = getpid();
  local_38.sa_data[6] = -1;
  local_38.sa_data[7] = -1;
  local_38.sa_data[8] = -1;
  local_38.sa_data[9] = -1;
  local_38.sa_data[10] = '\x01';
  local_38.sa_data[0xb] = '\0';
  local_38.sa_data[0xc] = '\0';
  local_38.sa_data[0xd] = '\0';
  local_28 = 0x118;
  local_24 = "cfcpctrl/cfcpcontrol.cpp";
  local_20 = "int CfcpControl::connect()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CfcpControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"protocol=");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x16);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", addr.nl_pid=");
  QTextStream::operator<<(*(QTextStream **)pQVar1,local_38.sa_data._2_4_);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::operator<<(pQVar1,"\n");
  QDebug::~QDebug(aQStack_3c);
  iVar2 = socket(0x10,2,0x16);
  local_38.sa_data[10] = '\x01';
  local_38.sa_data[0xb] = '\0';
  local_38.sa_data[0xc] = '\0';
  local_38.sa_data[0xd] = '\0';
  *(int *)(this + 0x2c) = iVar2;
  if (iVar2 < 0) {
    local_28 = 0x11d;
    local_24 = "cfcpctrl/cfcpcontrol.cpp";
    local_20 = "int CfcpControl::connect()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CfcpControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Create socket failed! reason: ");
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar4);
    QDebug::operator<<(pQVar1,"\n");
    QDebug::~QDebug(aQStack_3c);
  }
  else {
    local_28 = 0x123;
    local_24 = "cfcpctrl/cfcpcontrol.cpp";
    local_20 = "int CfcpControl::connect()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CfcpControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Create socket succeed! socket: ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x2c));
    QDebug::operator<<(pQVar1,"\n");
    QDebug::~QDebug(aQStack_3c);
    setsockopt(*(int *)(this + 0x2c),1,0x21,&local_40,4);
    iVar2 = bind(*(int *)(this + 0x2c),&local_38,0xc);
    if (-1 < iVar2) {
      return *(undefined4 *)(this + 0x2c);
    }
    local_38.sa_data[10] = '\x01';
    local_38.sa_data[0xb] = '\0';
    local_38.sa_data[0xc] = '\0';
    local_38.sa_data[0xd] = '\0';
    local_28 = 299;
    local_24 = "cfcpctrl/cfcpcontrol.cpp";
    local_20 = "int CfcpControl::connect()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CfcpControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,299);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"could not bind netlink, ret = ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,", the reason: ");
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar4);
    QDebug::operator<<(pQVar1,"\n");
    QDebug::~QDebug(aQStack_3c);
    close(*(int *)(this + 0x2c));
  }
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  return 0xffffffff;
}
