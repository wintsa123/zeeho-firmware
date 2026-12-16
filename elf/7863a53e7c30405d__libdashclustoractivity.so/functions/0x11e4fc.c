// 功能：MusicThread::slot_btGetMusicInfo：接收蓝牙音乐信息并抽取标题/艺人；两者皆空时把播放状态置 3、清空标题与时间并发 signal_update(1)；状态 1/2 时在标题、艺人或格式化时间变化时更新界面字段；其他状态调用 GetMusicInitState，返回 1 时置状态 1 并同步信息。
// 名称：slot_btGetMusicInfo
// 地址：0x11e4fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::slot_btGetMusicInfo(BtMusicInfo*) */

void __thiscall MusicThread::slot_btGetMusicInfo(MusicThread *this,BtMusicInfo *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  QString *pQVar5;
  QString *pQVar6;
  int local_468;
  int local_464;
  QDebug aQStack_460 [4];
  undefined4 local_45c;
  QDebug aQStack_458 [4];
  undefined4 local_454;
  undefined8 local_450;
  undefined4 local_448;
  undefined4 uStack_444;
  char *local_440;
  char *local_43c;
  char *local_438;
  undefined4 local_434;
  undefined4 uStack_430;
  char *local_42c;
  char *local_428;
  char *local_424;

  local_434 = 1;
  uStack_430 = 0x21;
  local_42c = "../Menu/Music/Music.cpp";
  local_428 = "void MusicThread::slot_btGetMusicInfo(BtMusicInfo*)";
  local_424 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_448,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MusicThread::slot_btGetMusicInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btGetMusicInfo");
  QDebug::operator<<(pQVar1,0x21);
  QDebug::~QDebug((QDebug *)&local_448);
  if (param_1 == (BtMusicInfo *)0x0) {
    return;
  }
  if (*(int *)(this + 0x20) == 0) {
    return;
  }
  QString::fromLocal8Bit((QString *)&local_468,(char *)(param_1 + 0xc),-1);
  QString::fromLocal8Bit((QString *)&local_464,(char *)(param_1 + 0x10c),-1);
  if ((*(int *)(local_468 + 4) == 0) && (*(int *)(local_464 + 4) == 0)) {
    *(undefined4 *)(*(int *)(this + 0x20) + 0x44) = 3;
    QString::operator=((QString *)(this + 0xc),&DAT_0019bdfc);
    QString::operator=((QString *)(this + 8),&DAT_0019bdfc);
    signal_update(this,1);
    local_434 = 1;
    uStack_430 = 0x33;
    local_42c = "../Menu/Music/Music.cpp";
    local_428 = "void MusicThread::slot_btGetMusicInfo(BtMusicInfo*)";
    local_424 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_448,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,&DAT_0019bd4d);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btGetMusicInfo");
    QDebug::operator<<(pQVar1,0x33);
    pQVar1 = (QDebug *)&local_448;
  }
  else if (*(int *)(*(int *)(this + 0x20) + 0x44) - 1U < 2) {
    QString::operator=((QString *)(this + 0x10),"");
    pQVar6 = (QString *)(this + 8);
    iVar2 = operator==((QString *)&local_468,pQVar6);
    pQVar5 = (QString *)(this + 0xc);
    if ((iVar2 != 0) && (iVar2 = operator==(pQVar5,(QString *)&local_464), iVar2 != 0)) {
      formatTime((int)&local_434);
      iVar2 = operator==((QString *)(this + 0x18),(QString *)&local_434);
      QString::~QString((QString *)&local_434);
      if (iVar2 != 0) goto LAB_0011e6a0;
    }
    QString::operator=(pQVar6,(QString *)&local_468);
    QString::operator=(pQVar5,(QString *)&local_464);
    QString::operator=((QString *)(*(int *)(this + 0x20) + 0x68),pQVar6);
    QString::operator=((QString *)(*(int *)(this + 0x20) + 0x6c),pQVar5);
    formatTime((int)&local_434);
    uVar4 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = local_434;
    local_434 = uVar4;
    QString::~QString((QString *)&local_434);
    QString::operator=((QString *)(*(int *)(this + 0x20) + 0x78),(QString *)(this + 0x18));
    signal_update(this,1);
    local_434 = 1;
    uStack_430 = 0x42;
    pQVar1 = aQStack_458;
    local_42c = "../Menu/Music/Music.cpp";
    local_428 = "void MusicThread::slot_btGetMusicInfo(BtMusicInfo*)";
    local_424 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Music");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"MusicThread::slot_btGetMusicInfo");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pQVar6);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pQVar5);
    local_454 = QTime::currentTime();
    QString::QString((QString *)&local_450,"HH:mm:ss:zzz");
    QTime::toString((QString *)&local_448);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)&local_448);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_btGetMusicInfo");
    QDebug::operator<<(pQVar3,0x42);
    QString::~QString((QString *)&local_448);
    QString::~QString((QString *)&local_450);
  }
  else {
    memset((BtMusicInfo *)&local_434,0,0x40c);
    local_450 = 0;
    iVar2 = GetMusicInitState(this,(BtMusicInfo *)&local_434,(BtPlaybackTime *)&local_450);
    if (iVar2 != 1) goto LAB_0011e6a0;
    pQVar6 = (QString *)(this + 8);
    *(undefined4 *)(*(int *)(this + 0x20) + 0x44) = 1;
    QString::operator=(pQVar6,(QString *)&local_468);
    pQVar5 = (QString *)(this + 0xc);
    QString::operator=(pQVar5,(QString *)&local_464);
    QString::operator=((QString *)(*(int *)(this + 0x20) + 0x68),pQVar6);
    QString::operator=((QString *)(*(int *)(this + 0x20) + 0x6c),pQVar5);
    formatTime((int)&local_448);
    uVar4 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = local_448;
    local_448 = uVar4;
    QString::~QString((QString *)&local_448);
    QString::operator=((QString *)(*(int *)(this + 0x20) + 0x78),(QString *)(this + 0x18));
    signal_update(this,1);
    local_448 = 1;
    uStack_444 = 0x53;
    pQVar1 = aQStack_460;
    local_440 = "../Menu/Music/Music.cpp";
    local_43c = "void MusicThread::slot_btGetMusicInfo(BtMusicInfo*)";
    local_438 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<(pQVar1,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Music");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"MusicThread::slot_btGetMusicInfo");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pQVar6);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pQVar5);
    local_45c = QTime::currentTime();
    QString::QString((QString *)aQStack_458,"HH:mm:ss:zzz");
    QTime::toString((QString *)&local_454);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)&local_454);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_btGetMusicInfo");
    QDebug::operator<<(pQVar3,0x53);
    QString::~QString((QString *)&local_454);
    QString::~QString((QString *)aQStack_458);
  }
  QDebug::~QDebug(pQVar1);
LAB_0011e6a0:
  QString::~QString((QString *)&local_464);
  QString::~QString((QString *)&local_468);
  return;
}
