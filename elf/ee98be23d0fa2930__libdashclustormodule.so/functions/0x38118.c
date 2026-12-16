// 功能：btGetMusicInfo，打印模块中 BtMusicInfo 的总时长、曲目号、标题/艺术家/专辑/流派字段，发送 m_signal_btGetMusicInfo，并在总时长变化时刷新播放时间并记录总时长。
// 名称：btGetMusicInfo
// 地址：0x38118
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::btGetMusicInfo() */

void __thiscall Api_BtPhone::btGetMusicInfo(Api_BtPhone *this)

{
  QDebug *pQVar1;
  undefined4 extraout_r1;
  BtMusicInfo *pBVar2;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x6ad;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btGetMusicInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6ad);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  pBVar2 = *(BtMusicInfo **)(*(int *)(this + 0x4d0) + 0x7c);
  local_34 = 1;
  uStack_30 = 0x6b2;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
  QDebug::operator<<(pQVar1,"id3 info from module:");
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x6b3;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"total time:");
  QDebug::operator<<(pQVar1,*(uint *)(pBVar2 + 8));
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x6b4;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"current Track:");
  QDebug::operator<<(pQVar1,*(uint *)pBVar2);
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x6b5;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"total Track:");
  QDebug::operator<<(pQVar1,*(uint *)(pBVar2 + 4));
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x6b6;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"abTitle:");
  QString::fromUtf8((QString *)aQStack_38,(char *)(pBVar2 + 0xc),-1);
  QDebug::operator<<(pQVar1,(QString *)aQStack_38);
  QString::~QString((QString *)aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  local_34 = 1;
  uStack_30 = 0x6b7;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"abArtist:");
  QString::fromUtf8((QString *)aQStack_38,(char *)(pBVar2 + 0x10c),-1);
  QDebug::operator<<(pQVar1,(QString *)aQStack_38);
  QString::~QString((QString *)aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  local_34 = 1;
  uStack_30 = 0x6b8;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"abAlbum:");
  QString::fromUtf8((QString *)aQStack_38,(char *)(pBVar2 + 0x20c),-1);
  QDebug::operator<<(pQVar1,(QString *)aQStack_38);
  QString::~QString((QString *)aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  local_34 = 1;
  uStack_30 = 0x6b9;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"abGenre:");
  QString::fromUtf8((QString *)aQStack_38,(char *)(pBVar2 + 0x30c),-1);
  QDebug::operator<<(pQVar1,(QString *)aQStack_38);
  QString::~QString((QString *)aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  local_34 = 1;
  uStack_30 = 0x6ba;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
  QDebug::operator<<(pQVar1,"id3 info end\n");
  QDebug::~QDebug(aQStack_38);
  m_signal_btGetMusicInfo(this,pBVar2);
  local_34 = 1;
  uStack_30 = 0x6be;
  local_2c = "dashclustor_btPhone/api_btphone.cpp";
  local_28 = "void Api_BtPhone::btGetMusicInfo()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ap");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"curTime:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x4e4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"totalTime:");
  QDebug::operator<<(pQVar1,*(uint *)(this + 0x4e0));
  QDebug::~QDebug(aQStack_38);
  if (((*(uint *)(this + 0x4e0) != *(uint *)(pBVar2 + 8)) && (1 < *(uint *)(pBVar2 + 8))) ||
     (*(uint *)(this + 0x4e0) == 0)) {
    local_34 = 1;
    uStack_30 = 0x6c1;
    local_2c = "dashclustor_btPhone/api_btphone.cpp";
    local_28 = "void Api_BtPhone::btGetMusicInfo()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btGetMusicInfo");
    QDebug::operator<<(pQVar1,0x6c1);
    QDebug::~QDebug(aQStack_38);
    playingTimeUpdate(CONCAT44(extraout_r1,this),(ulonglong)*(uint *)(this + 0x4e4));
    *(undefined4 *)(this + 0x4e0) = *(undefined4 *)(pBVar2 + 8);
  }
  return;
}
