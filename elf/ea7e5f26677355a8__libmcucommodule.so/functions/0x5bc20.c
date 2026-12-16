// 功能：非阻塞读取播放器队列，按 playfinished 和 audiofinished 前缀分别发出彩蛋播放完成和音频接收完成通知。
// 名称：readeggplayermsgqueue
// 地址：0x5bc20
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::readeggplayermsgqueue() */

undefined4 __thiscall MCUCOMModule::readeggplayermsgqueue(MCUCOMModule *this)

{
  ssize_t sVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_74 [4];
  undefined4 local_70;
  undefined4 uStack_6c;
  char *local_68;
  char *local_64;
  char *local_60;
  undefined1 auStack_5c [4];
  char acStack_58 [68];

  sVar1 = msgrcv(*(int *)(this + 0x101560),auStack_5c,0x40,0,0x800);
  if (0 < sVar1) {
    acStack_58[sVar1] = '\0';
    local_70 = 1;
    uStack_6c = 0x1b80;
    local_68 = "mcucommodule.cpp";
    local_64 = "int MCUCOMModule::readeggplayermsgqueue()";
    local_60 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"data.text");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,sVar1);
    QDebug::operator<<(pQVar2,acStack_58);
    QDebug::~QDebug(aQStack_74);
    // 按消息前缀区分播放完成和接收完成，后者另发独立信号。
    iVar3 = strncmp(acStack_58,"playfinished",0xc);
    if (iVar3 == 0) {
      MCUCOM_SIGNAL_PLAY_FESTIVALEGG_FILE_FINISH(this);
    }
    iVar3 = strncmp(acStack_58,"audiofinished",0xd);
    if (iVar3 == 0) {
      puts("Now Receve AUDIO_TRANSFER_FINISHED >>>>>>>");
      local_70 = 1;
      uStack_6c = 0x1b87;
      local_68 = "mcucommodule.cpp";
      local_64 = "int MCUCOMModule::readeggplayermsgqueue()";
      local_60 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"Now Receve AUDIO_TRANSFER_FINISHED >>>>>>>");
      QDebug::~QDebug(aQStack_74);
      MCUCOM_SIGNAL_RECV_AUDIO_FILE_FINISH(this);
    }
  }
  return 0;
}
