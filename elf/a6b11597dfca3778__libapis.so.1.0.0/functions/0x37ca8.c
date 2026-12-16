// 功能：OTAControl::unZIPPackage()：fork 子进程并 execl /usr/bin/unzip 把全局 filePath 解压到 /media/flash/userdata/，父进程 waitpid 等待并打印日志。
// 名称：unZIPPackage
// 地址：0x37ca8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::unZIPPackage() */

void OTAControl::unZIPPackage(void)

{
  QDebug *pQVar1;
  __pid_t _Var2;
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34 = 0;
  local_2c = 1;
  uStack_28 = 0x696;
  local_24 = "otactrl/otacontrol.cpp";
  local_20 = "void OTAControl::unZIPPackage()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"will unzip upgrade file........\n");
  QDebug::~QDebug(aQStack_30);
  _Var2 = fork();
  if (_Var2 == 0) {
    execl("/usr/bin/unzip","/usr/bin/unzip",filePath,&DAT_0005ce96,&DAT_0005cea8,
          "/media/flash/userdata/",0);
  }
  else if (_Var2 == -1) {
    local_2c = 1;
    uStack_28 = 0x69b;
    local_24 = "otactrl/otacontrol.cpp";
    local_20 = "void OTAControl::unZIPPackage()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    QDebug::operator<<(pQVar1,"can\'t fork process to execute unzip upgrade file\n");
    QDebug::~QDebug(aQStack_30);
  }
  _Var2 = waitpid(_Var2,&local_34,0);
  if (_Var2 == -1) {
    local_2c = 1;
    uStack_28 = 0x69f;
    local_24 = "otactrl/otacontrol.cpp";
    local_20 = "void OTAControl::unZIPPackage()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"wait otaPid is error,pidStatus=");
    QDebug::operator<<(pQVar1,local_34);
    QDebug::~QDebug(aQStack_30);
  }
  local_2c = 1;
  uStack_28 = 0x6a1;
  local_24 = "otactrl/otacontrol.cpp";
  local_20 = "void OTAControl::unZIPPackage()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[otaControl]");
  QDebug::operator<<(pQVar1,"end unzip upgrade");
  QDebug::~QDebug(aQStack_30);
  return;
}
