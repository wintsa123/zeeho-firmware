// 功能：ComVolumeWidget：更新 MuteIcon。
// 名称：updateMuteIcon
// 地址：0x41e9b8ac
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeWidget::updateMuteIcon(bool) */

void __thiscall ComVolumeWidget::updateMuteIcon(ComVolumeWidget *this,bool param_1)

{
  QPixmap *pQVar1;
  QString aQStack_34 [4];
  QPixmap aQStack_30 [28];

  pQVar1 = *(QPixmap **)(*(int *)(this + 0x1c) + 0x28);
  if (param_1) {
    QString::fromUtf8(aQStack_34,":/image/07_icon_mute.png",-1);
    QPixmap::QPixmap(aQStack_30,aQStack_34,0);
    SpDisLabel::setIcon(pQVar1);
  }
  else {
    QString::fromUtf8(aQStack_34,":/image/07_icon_volume.png",-1);
    QPixmap::QPixmap(aQStack_30,aQStack_34,0,param_1);
    SpDisLabel::setIcon(pQVar1);
  }
  QPixmap::~QPixmap(aQStack_30);
  QString::~QString(aQStack_34);
  return;
}
