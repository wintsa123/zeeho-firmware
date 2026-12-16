// 功能：logctrl：移除 Log。
// 名称：removeLog
// 地址：0x338a4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::removeLog() */

void logctrl::removeLog(void)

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
  uStack_20 = 0x1b0;
  local_1c = "logctrl/logctrl.cpp";
  local_18 = "static void logctrl::removeLog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  QDebug::operator<<(pQVar1,"will removeLog file........\n");
  QDebug::~QDebug(aQStack_28);
  _Var2 = fork();
  if (_Var2 == 0) {
    execl("/bin/rm","/bin/rm",&DAT_00042b84,"/media/flash/userdata/log_service.tar",0);
  }
  else if (_Var2 == -1) {
    local_24 = 1;
    uStack_20 = 0x1b5;
    local_1c = "logctrl/logctrl.cpp";
    local_18 = "static void logctrl::removeLog()";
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
    uStack_20 = 0x1b9;
    local_1c = "logctrl/logctrl.cpp";
    local_18 = "static void logctrl::removeLog()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait otaPid is error,pidStatus=");
    QDebug::operator<<(pQVar1,local_2c);
    QDebug::~QDebug(aQStack_28);
  }
  local_24 = 1;
  uStack_20 = 0x1bb;
  local_1c = "logctrl/logctrl.cpp";
  local_18 = "static void logctrl::removeLog()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[logctrl]");
  QDebug::operator<<(pQVar1,"end unzip upgrade");
  QDebug::~QDebug(aQStack_28);
  return;
}
