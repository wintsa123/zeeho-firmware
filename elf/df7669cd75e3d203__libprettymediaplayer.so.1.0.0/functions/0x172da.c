// 功能：QFunnyPlayerControl：更新 BufferProgress。
// 名称：updateBufferProgress
// 地址：0x172da
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::updateBufferProgress(int) */

void __thiscall QFunnyPlayerControl::updateBufferProgress(QFunnyPlayerControl *this,int param_1)

{
  if (*(int *)(this + 0x1c) == param_1) {
    return;
  }
  *(int *)(this + 0x1c) = param_1;
  QMediaPlayerControl::bufferStatusChanged((int)this);
  return;
}
