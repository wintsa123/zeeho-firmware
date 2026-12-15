// 功能：MCUCOMModule：打开 MCULogFile。
// 名称：openMCULogFile
// 地址：0x42f28
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::openMCULogFile() */

void __thiscall MCUCOMModule::openMCULogFile(MCUCOMModule *this)

{
  QDebug *pQVar1;
  int *piVar2;
  char *pcVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  DAT_00099960 = open64("/tmp/sp/media/flash/userdata/MCULog/mcuLog",0x442,0x1ff);
  local_24 = 1;
  if (DAT_00099960 < 0) {
    local_20 = 0x107;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::openMCULogFile()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MCU log file:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"/tmp/sp/media/flash/userdata/MCULog/mcuLog");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," open error:");
    piVar2 = __errno_location();
    pcVar3 = strerror(*piVar2);
    QDebug::operator<<(pQVar1,pcVar3);
    QDebug::~QDebug(aQStack_28);
  }
  else {
    local_20 = 0x109;
    local_1c = "mcucommodule.cpp";
    local_18 = "void MCUCOMModule::openMCULogFile()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Using MCU log file:");
    QDebug::operator<<(pQVar1,"/tmp/sp/media/flash/userdata/MCULog/mcuLog");
    QDebug::~QDebug(aQStack_28);
    this[0x101590] = (MCUCOMModule)0x1;
  }
  return;
}
