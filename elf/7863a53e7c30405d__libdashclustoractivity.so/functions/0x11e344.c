// 功能：MusicThread::GetMusicInitState：取 Api_BtPhone 单例与蓝牙电话状态码并打日志；从实例拷贝 BtMusicInfo（0x40c 字节）和 BtPlaybackTime（+0x49c/+0x4a0）到输出参数；状态码 7→返回 1、6/8→返回 2、其他→返回 3。
// 名称：GetMusicInitState
// 地址：0x11e344
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::GetMusicInitState(BtMusicInfo&, BtPlaybackTime&) */

undefined4 __thiscall
MusicThread::GetMusicInitState(MusicThread *this,BtMusicInfo *param_1,BtPlaybackTime *param_2)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  QDebug aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar1 = Api_BtPhone::getInstance();
  if (iVar1 != 0) {
    iVar2 = Api_BtPhone::getBtPhoneState();
    local_3c = 1;
    uStack_38 = 0x6f;
    local_34 = "../Menu/Music/Music.h";
    local_30 = "int MusicThread::GetMusicInitState(BtMusicInfo&, BtPlaybackTime&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_44,"MusicThread");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetMusicInitState");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x6f);
    QString::QString(aQStack_40,"MusicThread");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_40);
    QDebug::operator<<(pQVar3,iVar2);
    QString::~QString(aQStack_40);
    QDebug::~QDebug(aQStack_44);
    memcpy(param_1,(void *)(iVar1 + 0x90),0x40c);
    uVar4 = *(undefined4 *)(iVar1 + 0x4a0);
    local_3c = 1;
    uStack_38 = 0x72;
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x49c);
    *(undefined4 *)(param_2 + 4) = uVar4;
    local_34 = "../Menu/Music/Music.h";
    local_30 = "int MusicThread::GetMusicInitState(BtMusicInfo&, BtPlaybackTime&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_4c,"MusicThread");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetMusicInitState");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x72);
    QString::QString(aQStack_48,"MusicThread");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_48);
    QString::fromLocal8Bit((QString *)aQStack_44,(char *)(iVar1 + 0x9c),-1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)aQStack_44);
    QString::fromLocal8Bit(aQStack_40,(char *)(iVar1 + 0x19c),-1);
    QDebug::operator<<(pQVar3,aQStack_40);
    QString::~QString(aQStack_40);
    QString::~QString((QString *)aQStack_44);
    QString::~QString(aQStack_48);
    QDebug::~QDebug(aQStack_4c);
    if (iVar2 == 7) {
      return 1;
    }
    if ((iVar2 == 8) || (iVar2 == 6)) {
      return 2;
    }
  }
  return 3;
}
