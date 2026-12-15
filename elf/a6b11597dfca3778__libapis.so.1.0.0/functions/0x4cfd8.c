// 功能：解压壁纸压缩包：由 getWallpaperPath 生成本地目录路径，不存在则 mkdir，fork 子进程调用 /usr/bin/unzip 解压并 waitpid 等待。
// 名称：unZIPWallPaperFile
// 地址：0x4cfd8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::unZIPWallPaperFile() */

void __thiscall apis::socket_l::CmdSocketClient::unZIPWallPaperFile(CmdSocketClient *this)

{
  QDebug *pQVar1;
  string *psVar2;
  int iVar3;
  __pid_t _Var4;
  int local_7c;
  undefined4 local_78 [6];
  char *local_60 [6];
  QDebug aQStack_48 [24];
  undefined4 local_30;
  undefined4 local_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_7c = 0;
  local_30 = 1;
  local_2c = 0x3a2;
  local_28 = "socket/cmdsocketclient.cpp";
  local_24 = "void apis::socket_l::CmdSocketClient::unZIPWallPaperFile()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"will unzip file...");
  QDebug::~QDebug(aQStack_48);
  FUN_0004a700((string *)&local_30,"/media/flash/userdata/wallpaper");
  getWallpaperPath((string *)local_78,(string *)this);
  std::__cxx11::string::_M_dispose();
  FUN_0004a700(aQStack_48,"/media/flash/userdata/wallpaper");
  psVar2 = (string *)std::__cxx11::string::append((char *)aQStack_48);
  std::__cxx11::string::string((string *)&local_30,psVar2);
  psVar2 = (string *)std::__cxx11::string::append((string *)&local_30);
  std::__cxx11::string::string((string *)local_60,psVar2);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  iVar3 = access(local_60[0],0);
  local_30 = 1;
  if (iVar3 == -1) {
    local_2c = 0x3ab;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::unZIPWallPaperFile()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir create");
    QDebug::operator<<(pQVar1,local_60[0]);
    QDebug::~QDebug(aQStack_48);
    mkdir(local_60[0],0x1c0);
  }
  else {
    local_2c = 0x3a7;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::unZIPWallPaperFile()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Dir exists");
    QDebug::operator<<(pQVar1,local_60[0]);
    QDebug::~QDebug(aQStack_48);
  }
  _Var4 = fork();
  if (_Var4 == 0) {
    execl("/usr/bin/unzip","/usr/bin/unzip",local_78[0],&DAT_00062724,&DAT_0005ce96,&DAT_0005cea8,
          local_60[0],0);
  }
  else if (_Var4 == -1) {
    local_30 = 1;
    local_2c = 0x3b3;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::unZIPWallPaperFile()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute unzip file\n");
    QDebug::~QDebug(aQStack_48);
  }
  _Var4 = waitpid(_Var4,&local_7c,0);
  if (_Var4 == -1) {
    local_30 = 1;
    local_2c = 0x3b7;
    local_28 = "socket/cmdsocketclient.cpp";
    local_24 = "void apis::socket_l::CmdSocketClient::unZIPWallPaperFile()";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait pid is error,pidStatus=");
    QDebug::operator<<(pQVar1,local_7c);
    QDebug::~QDebug(aQStack_48);
  }
  local_30 = 1;
  local_2c = 0x3b9;
  local_28 = "socket/cmdsocketclient.cpp";
  local_24 = "void apis::socket_l::CmdSocketClient::unZIPWallPaperFile()";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[CmdSocketClient]");
  QDebug::operator<<(pQVar1,"end unzip file");
  QDebug::~QDebug(aQStack_48);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return;
}
