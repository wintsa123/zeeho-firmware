// 功能：QFunnyPlayerControl：处理 PlayBackDone。
// 名称：handlePlayBackDone
// 地址：0x177a8
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::handlePlayBackDone() */

void __thiscall QFunnyPlayerControl::handlePlayBackDone(QFunnyPlayerControl *this)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined8 uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = (**(code **)(*(int *)this + 0x3c))();
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  QMediaPlayerControl::positionChanged(CONCAT44(uVar1,this));
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = '2';
  local_24[5] = '\x01';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "qfunnyplayercontrol.cpp";
  local_18 = "void QFunnyPlayerControl::handlePlayBackDone()";
  local_14 = "default";
  QMessageLogger::debug
            (local_24,"D/FPControl %s(%d):handle play done set state stop %d","handlePlayBackDone",
             0x132,(int)uVar2,uVar1);
  setMediaStatus(this,7);
  setState(this,0);
  QMediaPlayerControl::positionChanged(CONCAT44(extraout_r1,this));
  return;
}
