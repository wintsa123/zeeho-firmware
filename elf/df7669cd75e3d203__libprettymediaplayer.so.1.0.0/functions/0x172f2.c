// 功能：调用 QMediaPlayerControl::positionChanged 处理状态变化。
// 名称：timeUpdate
// 地址：0x172f2
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::timeUpdate() */

void __thiscall QFunnyPlayerControl::timeUpdate(QFunnyPlayerControl *this)

{
  undefined4 extraout_r1;

  if (*(int *)(this + 0x14) == 1) {
    (**(code **)(*(int *)this + 0x3c))();
    QMediaPlayerControl::positionChanged(CONCAT44(extraout_r1,this));
    return;
  }
  return;
}
