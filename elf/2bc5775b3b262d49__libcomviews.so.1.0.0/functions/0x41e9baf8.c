// 功能：音量或静音状态变化处理：更新音量值/静音图标，变化时重绘并重置超时定时器。
// 名称：volumeChanged
// 地址：0x41e9baf8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::volumeChanged(QString const&, int, bool) */

void __thiscall
ComVolumeWidget::volumeChanged(ComVolumeWidget *this,QString *param_1,int param_2,bool param_3)

{
  bool bVar1;

  if (((uint)(byte)this[0x25] == param_2) || (param_2 < 0)) {
    bVar1 = false;
  }
  else {
    this[0x25] = SUB41(param_2,0);
    updateVolume(this,(uchar)SUB41(param_2,0));
    bVar1 = true;
  }
  if (this[0x2c] == (ComVolumeWidget)param_3) {
    if (!bVar1) goto ComVolumeWidget_timeReset;
  }
  else {
    this[0x2c] = (ComVolumeWidget)param_3;
    updateMuteIcon(this,param_3);
  }
  QWidget::update();
ComVolumeWidget_timeReset:
  timeReset(this);
  return;
}
