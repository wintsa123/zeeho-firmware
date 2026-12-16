// 功能：ComVolumeView：初始化 VolumeVal。
// 名称：initVolumeVal
// 地址：0x41e9bd0c
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::initVolumeVal(VolumeType const&) */

void ComVolumeView::initVolumeVal(VolumeType *param_1)

{
  bool bVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  syncVolumeInfo((ComVolumeView *)param_1);
  local_24 = 1;
  uStack_20 = 0x92;
  local_1c = "base/volumeview.cpp";
  local_18 = "void ComVolumeView::initVolumeVal(const VolumeType&)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"volume view");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"after init volume ");
  QDebug::operator<<(pQVar2,(uint)(byte)param_1[0x25]);
  QDebug::~QDebug(aQStack_28);
  updateVolume((ComVolumeView *)param_1,(uchar)param_1[0x25]);
  bVar1 = (bool)getMuteState((ComVolumeView *)param_1);
  updateMuteIcon((ComVolumeView *)param_1,bVar1);
  return;
}
