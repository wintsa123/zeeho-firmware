// 功能：fork 子进程执行 /bin/tar 将日志文件打包成 /media/flash/userdata/log_service.tar，父进程 waitpid 等待并输出 fork/wait 失败日志。
// 名称：tarLog
// 地址：0x3360c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::tarLog() */

void logctrl::tarLog(void)

{
  QDebug *pQVar1;
  __pid_t _Var2;
  int local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = 0;
  local_24 = 1;
  uStack_20 = 0x195;
  local_1c = "logctrl/logctrl.cpp";
  local_18 = "static void logctrl::tarLog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  QDebug::operator<<(pQVar1,"will tarLoge file........\n");
  QDebug::~QDebug(aQStack_28);
  _Var2 = fork();
  if (_Var2 == 0) {
    execl("/bin/tar","/bin/tar",&DAT_00042a63,"/media/flash/userdata/log_service.tar",
          "/media/flash/userdata/log_service","/media/flash/userdata/MCULog",
          "/media/flash/userdata/readme.txt",0);
  }
  else if (_Var2 == -1) {
    local_24 = 1;
    uStack_20 = 0x19a;
    local_1c = "logctrl/logctrl.cpp";
    local_18 = "static void logctrl::tarLog()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute unzip upgrade file\n");
    QDebug::~QDebug(aQStack_28);
  }
  _Var2 = waitpid(_Var2,&local_2c,0);
  if (_Var2 == -1) {
    local_24 = 1;
    uStack_20 = 0x19e;
    local_1c = "logctrl/logctrl.cpp";
    local_18 = "static void logctrl::tarLog()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait otaPid is error,pidStatus=");
    QDebug::operator<<(pQVar1,local_2c);
    QDebug::~QDebug(aQStack_28);
  }
  local_24 = 1;
  uStack_20 = 0x1a0;
  local_1c = "logctrl/logctrl.cpp";
  local_18 = "static void logctrl::tarLog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  QDebug::operator<<(pQVar1,"end unzip upgrade");
  QDebug::~QDebug(aQStack_28);
  return;
}
