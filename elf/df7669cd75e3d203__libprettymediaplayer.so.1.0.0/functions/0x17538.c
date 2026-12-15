// 功能：QFunnyPlayerControl：更新 PlayerState。
// 名称：updatePlayerState
// 地址：0x17538
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::updatePlayerState(QFunnyPlayerSession::PlayerState) */

void __thiscall QFunnyPlayerControl::updatePlayerState(QFunnyPlayerControl *this,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  char *pcVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = QFunnyPlayerSession::state();
  if (iVar1 != param_2) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x11;
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "qfunnyplayercontrol.cpp";
    local_18 = "void QFunnyPlayerControl::updatePlayerState(QFunnyPlayerSession::PlayerState)";
    local_14 = "default";
    uVar2 = QFunnyPlayerSession::state();
    QMessageLogger::debug
              (local_24,"D/FPControl %s(%d):set state %d session state %d","updatePlayerState",0xef,
               param_2,uVar2);
    iVar1 = QFunnyPlayerSession::state();
  }
  *(int *)(this + 0x10) = iVar1;
  switch(*(undefined4 *)(this + 0x10)) {
  case 2:
    local_1c = "qfunnyplayercontrol.cpp";
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\v';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_18 = "void QFunnyPlayerControl::updatePlayerState(QFunnyPlayerSession::PlayerState)";
    local_14 = "default";
    QMessageLogger::debug(local_24,"D/FPControl %s(%d):set state stop","updatePlayerState");
    setState(this,0);
    setMediaStatus(this,1);
    QMediaPlayerControl::positionChanged(CONCAT44(extraout_r1,this));
    return;
  case 3:
    uVar2 = 2;
    break;
  case 4:
    uVar2 = 3;
    break;
  case 5:
    pcVar3 = "D/FPControl %s(%d):set state playing";
    local_24[4] = '\x06';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    goto LAB_00017604;
  case 6:
  case 7:
  case 8:
  case 9:
    pcVar3 = "D/FPControl %s(%d):set state fb/ff/sb/sf";
    local_24[4] = '\x14';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
LAB_00017604:
    local_14 = "default";
    local_18 = "void QFunnyPlayerControl::updatePlayerState(QFunnyPlayerSession::PlayerState)";
    local_1c = "qfunnyplayercontrol.cpp";
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    QMessageLogger::debug(local_24,pcVar3,"updatePlayerState");
    uVar2 = 1;
LAB_000175d8:
    setState(this,uVar2);
    return;
  case 10:
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\x02';
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c = "qfunnyplayercontrol.cpp";
    local_18 = "void QFunnyPlayerControl::updatePlayerState(QFunnyPlayerSession::PlayerState)";
    local_14 = "default";
    QMessageLogger::debug(local_24,"D/FPControl %s(%d):set state pause","updatePlayerState");
    uVar2 = 2;
    goto LAB_000175d8;
  default:
    goto switchD_0001758e_default;
  }
  setMediaStatus(this,uVar2);
switchD_0001758e_default:
  return;
}
