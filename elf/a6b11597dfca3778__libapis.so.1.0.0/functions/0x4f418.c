// 功能：处理壁纸结束请求：按 this[0x129] 完成标志回包；完整时计算壁纸包 MD5 与 this+0x108 比较，成功则删除旧目录、解压、发出使用壁纸信号并删除 zip，随后发送壁纸校验消息并启动应答定时器。
// 名称：wallpaperEndMessage
// 地址：0x4f418
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::wallpaperEndMessage(int, apis::socket_l::MsgHead) */

void apis::socket_l::CmdSocketClient::wallpaperEndMessage
               (SocketClient *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5
               )

{
  QDebug *pQVar1;
  string *psVar2;
  int iVar3;
  CJsonObject aCStack_e0 [8];
  undefined1 auStack_d8 [24];
  char *local_c0;
  int local_bc;
  string asStack_a8 [24];
  string asStack_90 [24];
  char *local_78 [6];
  QDebug aQStack_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_48 = 1;
  local_44 = 0x3db;
  local_40 = "socket/cmdsocketclient.cpp";
  local_3c =
  "void apis::socket_l::CmdSocketClient::wallpaperEndMessage(int, apis::socket_l::MsgHead)";
  local_38 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"wallpaperEndMessage===");
  QDebug::~QDebug(aQStack_60);
  if (param_1[0x129] == (SocketClient)0x0) {
    local_48 = 1;
    local_44 = 0x3de;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c =
    "void apis::socket_l::CmdSocketClient::wallpaperEndMessage(int, apis::socket_l::MsgHead)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3de);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"recvWallpaperFileFinishedFlag");
    QDebug::operator<<(pQVar1,(bool)param_1[0x129]);
    iVar3 = 2;
    QDebug::~QDebug(aQStack_60);
  }
  else {
    iVar3 = 1;
  }
  std::__cxx11::to_string((int)auStack_d8);
  neb::CJsonObject::CJsonObject(aCStack_e0);
  FUN_0004a700((string *)&local_48,"code");
  neb::CJsonObject::Add((string *)aCStack_e0,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::ToString_abi_cxx11_();
  SocketClient::requestMsg(param_1,param_2,param_3 & 0xff,local_c0,local_bc,-0x7fffffbb,false);
  if (iVar3 == 1) {
    updateRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
  }
  else {
    stopRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
    if (iVar3 == 2) {
      local_48 = 1;
      local_44 = 0x3ee;
      local_40 = "socket/cmdsocketclient.cpp";
      local_3c =
      "void apis::socket_l::CmdSocketClient::wallpaperEndMessage(int, apis::socket_l::MsgHead)";
      local_38 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3ee);
      QDebug::operator<<(pQVar1,"recvWallpaperFileFinishedFlag false,should not verify file");
      QDebug::~QDebug(aQStack_60);
      MCUCOMModule::sendCustomWallpaperUsedStatusResp(*(int *)(param_1 + 0x178));
      goto LAB_0004f700;
    }
  }
  std::__cxx11::to_string((int)asStack_a8);
  FUN_0004a700((string *)&local_48,"/media/flash/userdata/wallpaper");
  getWallpaperPath(asStack_90,(string *)param_1);
  std::__cxx11::string::_M_dispose();
  md5_file((string *)aQStack_60);
  iVar3 = std::operator==((string *)(param_1 + 0x108),(string *)aQStack_60);
  std::__cxx11::string::_M_dispose();
  if (iVar3 == 0) {
    iVar3 = 2;
  }
  else {
    FUN_0004a700(aQStack_60,"/media/flash/userdata/wallpaper");
    psVar2 = (string *)std::__cxx11::string::append((char *)aQStack_60);
    std::__cxx11::string::string((string *)&local_48,psVar2);
    psVar2 = (string *)std::__cxx11::string::append((string *)&local_48);
    std::__cxx11::string::string((string *)local_78,psVar2);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    removeAllDir((CmdSocketClient *)param_1,local_78[0]);
    unZIPWallPaperFile((CmdSocketClient *)param_1);
    std::__cxx11::string::string((string *)&local_48,(string *)(param_1 + 0xf0));
    signalUseWallpaper((CmdSocketClient *)param_1,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    removeZipFile((CmdSocketClient *)param_1);
    iVar3 = 1;
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::to_string((int)&local_48);
  std::__cxx11::string::operator=(asStack_a8,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::string((string *)&local_48,asStack_a8);
  wallpaperVerifyMessage(param_1,param_2,param_3,param_4,param_5,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  stopRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
  *(int *)(param_1 + 0x144) = param_2;
  *(uint *)(param_1 + 0x148) = param_3;
  *(undefined4 *)(param_1 + 0x14c) = param_4;
  *(undefined4 *)(param_1 + 0x150) = param_5;
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x154));
  QTimer::start();
  if (iVar3 == 2) {
    local_48 = 1;
    local_44 = 0x40b;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c =
    "void apis::socket_l::CmdSocketClient::wallpaperEndMessage(int, apis::socket_l::MsgHead)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x40b);
    QDebug::operator<<(pQVar1,"wallpaper file  md5 verify fail!!!");
    QDebug::~QDebug(aQStack_60);
    MCUCOMModule::sendCustomWallpaperUsedStatusResp(*(int *)(param_1 + 0x178));
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
LAB_0004f700:
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_e0);
  std::__cxx11::string::_M_dispose();
  return;
}
