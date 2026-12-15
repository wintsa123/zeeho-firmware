// 功能：处理壁纸开始请求：解析 fileName/wallpaperNum/md5/fileSize/displayWallpaperSet JSON，校验并保存参数，检查壁纸设置条件后启动按索引接收壁纸并回包 code（类型 0x80000043）。
// 名称：wallpaperStartMessage
// 地址：0x4eb04
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::wallpaperStartMessage(int, char*, apis::socket_l::MsgHead) */

void apis::socket_l::CmdSocketClient::wallpaperStartMessage
               (SocketClient *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
               size_t param_6)

{
  int iVar1;
  QDebug *pQVar2;
  undefined1 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined4 extraout_r1;
  int aiStack_138 [2];
  undefined4 auStack_130 [2];
  undefined1 auStack_128 [4];
  undefined1 **local_124;
  undefined1 **local_120;
  undefined1 **local_11c;
  undefined1 *local_118;
  int local_114;
  uint local_110;
  string *local_10c;
  int local_108;
  int iStack_104;
  CJsonObject aCStack_100 [8];
  CJsonObject aCStack_f8 [8];
  string asStack_f0 [24];
  undefined1 *local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [16];
  undefined1 *local_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [16];
  char *local_a8 [6];
  undefined1 *local_90;
  undefined4 uStack_8c;
  undefined1 local_88 [16];
  undefined1 *local_78;
  undefined4 uStack_74;
  undefined1 local_70 [16];
  QDebug aQStack_60 [24];
  char *local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  char *local_38;

  local_110 = param_4 & 0xff;
  local_48 = (char *)0x1;
  local_44 = 0x313;
  local_40 = "socket/cmdsocketclient.cpp";
  local_3c =
  "void apis::socket_l::CmdSocketClient::wallpaperStartMessage(int, char*, apis::socket_l::MsgHead)"
  ;
  local_38 = "default";
  local_114 = param_2;
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
  QDebug::operator<<(pQVar2,"wallpaperStartMessage===");
  QDebug::~QDebug(aQStack_60);
  if (param_6 == 0) {
    return;
  }
  param_1[0xb8] = (SocketClient)0x1;
  iVar5 = param_6 - 2;
  iVar1 = -(param_6 + 7 & 0xfffffff8);
  local_118 = (undefined1 *)aiStack_138;
  auStack_128[iVar1] = 0;
  puVar3 = auStack_128 + iVar1 + 1;
  for (; -1 < iVar5; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  pvVar4 = memcpy(auStack_128 + iVar1,(void *)(param_3 + 10),param_6);
  local_10c = asStack_f0;
  FUN_0004a700(local_10c,pvVar4);
  neb::CJsonObject::CJsonObject(aCStack_100,local_10c);
  local_d8 = local_d0;
  local_c0 = local_b8;
  local_d4 = 0;
  local_d0[0] = 0;
  uStack_bc = 0;
  local_b8[0] = 0;
  FUN_0004a700(local_a8,&DAT_0006432d);
  local_90 = local_88;
  local_88[0] = 0;
  uStack_8c = 0;
  local_70[0] = 0;
  local_78 = local_70;
  uStack_74 = 0;
  FUN_0004a700((string *)&local_48,"fileName");
  neb::CJsonObject::Get((string *)aCStack_100,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  FUN_0004a700((string *)&local_48,"wallpaperNum");
  local_120 = &local_c0;
  neb::CJsonObject::Get((string *)aCStack_100,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  FUN_0004a700((string *)&local_48,&DAT_000628ac);
  neb::CJsonObject::Get((string *)aCStack_100,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  FUN_0004a700((string *)&local_48,"fileSize");
  neb::CJsonObject::Get((string *)aCStack_100,(ulonglong *)&local_48);
  std::__cxx11::string::_M_dispose();
  FUN_0004a700((string *)&local_48,"displayWallpaperSet");
  neb::CJsonObject::Get((string *)aCStack_100,(string *)&local_48);
  std::__cxx11::string::_M_dispose();
  memset((string *)(param_1 + 0xc0),0,0x70);
  iVar5 = std::__cxx11::string::compare((char *)local_a8);
  if ((iVar5 == 0) || (iStack_104 == 0 && local_108 == 0)) {
    local_48 = (char *)0x1;
    local_44 = 0x329;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c =
    "void apis::socket_l::CmdSocketClient::wallpaperStartMessage(int, char*, apis::socket_l::MsgHead)"
    ;
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x329);
    QDebug::operator<<(pQVar2,"displayWallpaperSet null or fileSize == 0,not process this req");
    QDebug::~QDebug(aQStack_60);
    neb::CJsonObject::CJsonObject(aCStack_f8);
    FUN_0004a700((string *)&local_48,"code");
    std::__cxx11::to_string((int)aQStack_60);
    neb::CJsonObject::Add((string *)aCStack_f8,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    neb::CJsonObject::ToString_abi_cxx11_();
    *(undefined4 *)((int)aiStack_138 + iVar1 + 4) = 0x80000043;
    *(undefined4 *)((int)auStack_130 + iVar1) = 0;
    *(undefined4 *)((int)aiStack_138 + iVar1) = local_44;
    SocketClient::requestMsg
              (param_1,local_114,local_110,local_48,*(int *)((int)aiStack_138 + iVar1),
               *(int *)((int)aiStack_138 + iVar1 + 4),*(bool *)((int)auStack_130 + iVar1));
    std::__cxx11::string::_M_dispose();
  }
  else {
    local_11c = (undefined1 **)strtol;
    *(undefined4 *)((int)aiStack_138 + iVar1) = 10;
    local_11c = (undefined1 **)
                __gnu_cxx::__stoa<long,int,char,int>
                          ((_func_long_char_ptr_char_ptr_ptr_int *)local_11c,"stoi",local_a8[0],
                           (uint *)0x0,*(int *)((int)aiStack_138 + iVar1));
    if ((int)local_11c - 1U < 2) {
      local_124 = &local_d8;
      std::__cxx11::string::_M_assign((string *)(param_1 + 0xc0));
      local_11c = &local_c0;
      std::__cxx11::string::_M_assign((string *)(param_1 + 0xd8));
      std::__cxx11::string::_M_assign((string *)(param_1 + 0xf0));
      local_120 = &local_90;
      std::__cxx11::string::_M_assign((string *)(param_1 + 0x108));
      param_1[0x128] = (SocketClient)0x1;
      *(int *)(param_1 + 0x120) = local_108;
      *(int *)(param_1 + 0x124) = iStack_104;
      stopWallPaperVerifyAckTimer((CmdSocketClient *)param_1);
      local_44 = 0x344;
      local_48 = (char *)0x1;
      local_40 = "socket/cmdsocketclient.cpp";
      local_3c =
      "void apis::socket_l::CmdSocketClient::wallpaperStartMessage(int, char*, apis::socket_l::MsgHead)"
      ;
      local_38 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fileName");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0xc0));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"wallpaperNum");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0xd8));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"displayWallpaperSet");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0xf0));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"md5");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)(param_1 + 0x108));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"fileSize");
      QDebug::operator<<(pQVar2,*(ulonglong *)(param_1 + 0x120));
      QDebug::~QDebug(aQStack_60);
      param_1[0x140] = (SocketClient)0x0;
      *(undefined8 *)(param_1 + 0x138) = 0;
      iVar5 = checkWallpaperSetRequirements(CONCAT44(extraout_r1,param_1));
      std::__cxx11::to_string((int)aQStack_60);
      if (iVar5 == 1) {
        updateRemoveAutoShutdownTimer((CmdSocketClient *)param_1);
        startWallpaperByIndex((CmdSocketClient *)param_1);
        param_1[299] = (SocketClient)0x1;
      }
      else {
        MCUCOMModule::sendCustomWallpaperUsedStatusResp(*(int *)(param_1 + 0x178));
      }
      signalStartWallpaper((CmdSocketClient *)param_1,iVar5);
      neb::CJsonObject::CJsonObject(aCStack_f8);
      FUN_0004a700((string *)&local_48,"code");
      neb::CJsonObject::Add((string *)aCStack_f8,(string *)&local_48);
      std::__cxx11::string::_M_dispose();
      neb::CJsonObject::ToString_abi_cxx11_();
      *(undefined4 *)((int)aiStack_138 + iVar1 + 4) = 0x80000043;
      *(undefined4 *)((int)auStack_130 + iVar1) = 0;
      *(undefined4 *)((int)aiStack_138 + iVar1) = local_44;
      SocketClient::requestMsg
                (param_1,local_114,local_110,local_48,*(int *)((int)aiStack_138 + iVar1),
                 *(int *)((int)aiStack_138 + iVar1 + 4),*(bool *)((int)auStack_130 + iVar1));
      std::__cxx11::string::_M_dispose();
      neb::CJsonObject::~CJsonObject(aCStack_f8);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      neb::CJsonObject::~CJsonObject(aCStack_100);
      goto LAB_0004ee4c;
    }
    local_48 = (char *)0x1;
    local_44 = 0x333;
    local_40 = "socket/cmdsocketclient.cpp";
    local_3c =
    "void apis::socket_l::CmdSocketClient::wallpaperStartMessage(int, char*, apis::socket_l::MsgHead)"
    ;
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[CmdSocketClient]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"displayWallpaperSet error,not process this req");
    QDebug::operator<<(pQVar2,(int)local_11c);
    QDebug::~QDebug(aQStack_60);
    neb::CJsonObject::CJsonObject(aCStack_f8);
    FUN_0004a700((string *)&local_48,"code");
    std::__cxx11::to_string((int)aQStack_60);
    neb::CJsonObject::Add((string *)aCStack_f8,(string *)&local_48);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    neb::CJsonObject::ToString_abi_cxx11_();
    *(undefined4 *)((int)aiStack_138 + iVar1 + 4) = 0x80000043;
    *(undefined4 *)((int)auStack_130 + iVar1) = 0;
    *(undefined4 *)((int)aiStack_138 + iVar1) = local_44;
    SocketClient::requestMsg
              (param_1,local_114,local_110,local_48,*(int *)((int)aiStack_138 + iVar1),
               *(int *)((int)aiStack_138 + iVar1 + 4),*(bool *)((int)auStack_130 + iVar1));
    std::__cxx11::string::_M_dispose();
  }
  neb::CJsonObject::~CJsonObject(aCStack_f8);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  neb::CJsonObject::~CJsonObject(aCStack_100);
LAB_0004ee4c:
  std::__cxx11::string::_M_dispose();
  return;
}
