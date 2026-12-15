// 功能：BaseWidget：更新 music_info。
// 名称：update_music_info
// 地址：0xff1d8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_music_info(BtMusicInfo*) */

void __thiscall BaseWidget::update_music_info(BaseWidget *this,BtMusicInfo *param_1)

{
  QDebug *pQVar1;
  int *piVar2;
  code *pcVar3;
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::fromLocal8Bit(aQStack_60,(char *)(param_1 + 0xc),-1);
  QString::fromLocal8Bit(aQStack_5c,(char *)(param_1 + 0x10c),-1);
  local_3c = 1;
  uStack_38 = 0x6f0;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::update_music_info(BtMusicInfo*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_4c);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6f0);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"update_music_info");
  QString::QString(aQStack_48,"===|update_music_info: %1, %2");
  QString::arg(aQStack_44,aQStack_48,aQStack_60,0,0x20);
  QString::arg(aQStack_40,aQStack_44,aQStack_5c,0,0x20);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  piVar2 = *(int **)(this + 0x44);
  pcVar3 = *(code **)(*piVar2 + 0x108);
  QString::QString(aQStack_44,"%1|%2");
  QString::arg(aQStack_40,aQStack_44,aQStack_60,0,0x20);
  QString::arg((QString *)&local_3c,aQStack_40,aQStack_5c,0,0x20);
  (*pcVar3)(piVar2,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  return;
}
