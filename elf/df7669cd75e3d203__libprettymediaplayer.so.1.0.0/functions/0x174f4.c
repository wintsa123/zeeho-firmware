// 功能：QFunnyPlayerControl：设置 MediaStatus。
// 名称：setMediaStatus
// 地址：0x174f4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::setMediaStatus(QMediaPlayer::MediaStatus) */

void __thiscall QFunnyPlayerControl::setMediaStatus(QFunnyPlayerControl *this,int param_2)

{
  undefined4 extraout_r1;

  if (*(int *)(this + 0x18) == param_2) {
    return;
  }
  if ((param_2 == 1) || (param_2 == 8)) {
    QMediaPlayerControl::durationChanged(CONCAT44(param_2,this));
  }
  if (param_2 == 7) {
    (**(code **)(*(int *)this + 0x38))(this);
    QMediaPlayerControl::durationChanged(CONCAT44(extraout_r1,this));
  }
  *(int *)(this + 0x18) = param_2;
  QMediaPlayerControl::mediaStatusChanged(this,param_2);
  return;
}
