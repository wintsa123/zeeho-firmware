// 功能：CmdSocketClient：检查 WallpaperSetRequirements。
// 名称：checkWallpaperSetRequirements
// 地址：0x4c138
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::checkWallpaperSetRequirements(unsigned long long) */

undefined4 apis::socket_l::CmdSocketClient::checkWallpaperSetRequirements(ulonglong param_1)

{
  QDebug *pQVar1;
  int iVar2;
  undefined8 uVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar3 = checkUserFreeStorage();
  if ((int)uVar3 == 0) {
    local_24 = 1;
    local_20 = 0x2bd;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "int apis::socket_l::CmdSocketClient::checkWallpaperSetRequirements(uint64_t)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2bd);
    QDebug::operator<<(pQVar1,"checkUserFreeStorage low storage!");
  }
  else {
    iVar2 = checkWallpaperStorage(CONCAT44((int)((ulonglong)uVar3 >> 0x20),(int)param_1));
    if (iVar2 != 0) {
      return 1;
    }
    local_24 = 1;
    local_20 = 0x2c3;
    local_1c = "socket/cmdsocketclient.cpp";
    local_18 = "int apis::socket_l::CmdSocketClient::checkWallpaperSetRequirements(uint64_t)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2c3);
    QDebug::operator<<(pQVar1,"checkWallpaperStorage low storage!");
  }
  QDebug::~QDebug(aQStack_28);
  return 2;
}
