// 功能：bt936CallBackMusicProcess，蓝牙 936 音乐回调：把 0/1/2/3 分别映射为 playPauseSig/playStartSig/playPrevSig/playNextSig，传入 this+0x504 的地址，未知值打印日志。
// 名称：bt936CallBackMusicProcess
// 地址：0x38f74
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::bt936CallBackMusicProcess(int) */

void __thiscall Api_BtPhone::bt936CallBackMusicProcess(Api_BtPhone *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == 0) {
    playPauseSig(this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508));
  }
  else if (param_1 == 1) {
    playStartSig(this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508));
  }
  else if (param_1 == 2) {
    playPrevSig(this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508));
  }
  else if (param_1 == 3) {
    playNextSig(this,*(undefined4 *)(this + 0x504),*(undefined4 *)(this + 0x508));
  }
  else {
    local_24 = 1;
    uStack_20 = 0x7e4;
    local_1c = "dashclustor_btPhone/api_btphone.cpp";
    local_18 = "void Api_BtPhone::bt936CallBackMusicProcess(int)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT] [apiBtphone]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt936CallBackMusicProcess");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"unknown play status:");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
