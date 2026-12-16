// 功能：音量减小：未静音时按步长降低音量并钳制下限 0，已静音时取消静音，随后重置定时器。
// 名称：volumeDown
// 地址：0x41e9c334
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::volumeDown(unsigned char) */

void __thiscall ComVolumeView::volumeDown(ComVolumeView *this,uchar param_1)

{
  int iVar1;

  iVar1 = getMuteState(this);
  if (iVar1 == 0) {
    setSysVolume(this,(byte)((uint)(byte)this[0x25] - (uint)param_1) &
                      ~(byte)((int)((uint)(byte)this[0x25] - (uint)param_1) >> 0x1f));
  }
  else {
    setMute(SUB41(this,0));
  }
  timeReset(this);
  return;
}
