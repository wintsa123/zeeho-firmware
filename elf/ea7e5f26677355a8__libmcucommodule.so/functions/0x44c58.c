// 功能：启动解压子进程将 cfmoto_audio.zip 展开到用户数据目录，父进程等待结束。返回分支依据进程号，不能作为解压成功标记。
// 名称：unZIPSoundEffectFilePackage
// 地址：0x44c58
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::unZIPSoundEffectFilePackage() */

bool MCUCOMModule::unZIPSoundEffectFilePackage(void)

{
  __pid_t __pid;
  QDebug *pQVar1;
  int local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = 0;
  __pid = fork();
  if (__pid == 0) {
    local_24 = 1;
    uStack_20 = 0x577;
    local_1c = "mcucommodule.cpp";
    local_18 = "int MCUCOMModule::unZIPSoundEffectFilePackage()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"input unzip cfmoto_audio.zip");
    QDebug::~QDebug(aQStack_28);
    execl("/usr/bin/unzip","/usr/bin/unzip","/media/flash/userdata/cfmoto_audio.zip",&DAT_0006c729,
          &DAT_0006c757,"/media/flash/userdata/",0);
    local_24 = 1;
    uStack_20 = 0x57a;
    local_1c = "mcucommodule.cpp";
    local_18 = "int MCUCOMModule::unZIPSoundEffectFilePackage()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    QDebug::operator<<(pQVar1,"unzip is ok");
    QDebug::~QDebug(aQStack_28);
  }
  waitpid(__pid,&local_2c,0);
  return __pid == 0;
}
