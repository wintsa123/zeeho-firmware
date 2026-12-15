// 功能：QFunnyPlayerControl：设置 PlaybackRate。
// 名称：setPlaybackRate
// 地址：0x171ac
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::setPlaybackRate(float) */

void __thiscall QFunnyPlayerControl::setPlaybackRate(QFunnyPlayerControl *this,float param_1)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  uVar1 = *(undefined4 *)(this + 0xc);
  QVariant::QVariant(aQStack_20,param_1);
  QFunnyPlayerSession::manageActList(uVar1,1,aQStack_20);
  QVariant::~QVariant(aQStack_20);
  return;
}
