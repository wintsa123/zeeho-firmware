// 功能：处理 App 解绑状态：当状态值为 2（已解绑）时删除用户壁纸目录 /media/flash/userdata/wallpaper。
// 名称：slots_AppBondingStatus
// 地址：0x4c5e8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::slots_AppBondingStatus(int) */

undefined4 __thiscall
apis::socket_l::CmdSocketClient::slots_AppBondingStatus(CmdSocketClient *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x304;
  local_24 = "socket/cmdsocketclient.cpp";
  local_20 = "int apis::socket_l::CmdSocketClient::slots_AppBondingStatus(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"slots_AppBondingStatus===");
  QDebug::~QDebug(aQStack_30);
  if (param_1 == 2) {
    local_2c = 1;
    uStack_28 = 0x306;
    local_24 = "socket/cmdsocketclient.cpp";
    local_20 = "int apis::socket_l::CmdSocketClient::slots_AppBondingStatus(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x306);
    QDebug::operator<<(pQVar1,"App unbonded,will remove the custom wallpaper dir");
    QDebug::~QDebug(aQStack_30);
    iVar2 = access("/media/flash/userdata/wallpaper",0);
    if (iVar2 != -1) {
      local_2c = 1;
      uStack_28 = 0x309;
      local_24 = "socket/cmdsocketclient.cpp";
      local_20 = "int apis::socket_l::CmdSocketClient::slots_AppBondingStatus(int)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x309);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir exists,will removeAllDir");
      QDebug::operator<<(pQVar1,"/media/flash/userdata/wallpaper");
      QDebug::~QDebug(aQStack_30);
      removeAllDir(this,"/media/flash/userdata/wallpaper");
    }
  }
  return 0;
}
