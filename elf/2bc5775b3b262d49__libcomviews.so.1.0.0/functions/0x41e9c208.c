// 功能：ComVolumeView：设置 SysVolume。
// 名称：setSysVolume
// 地址：0x41e9c208
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComVolumeView::setSysVolume(unsigned char) */

void __thiscall ComVolumeView::setSysVolume(ComVolumeView *this,uchar param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar2 = (uint)param_1;
  if ((byte)this[0x25] != uVar2) {
    local_2c = 1;
    uStack_28 = 0xad;
    local_24 = "base/volumeview.cpp";
    local_20 = "void ComVolumeView::setSysVolume(quint8)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set system volumme to ");
    QDebug::operator<<(pQVar1,uVar2);
    QDebug::~QDebug(aQStack_30);
    setSystemVolume(this,uVar2);
    local_2c = 1;
    uStack_28 = 0xaf;
    local_24 = "base/volumeview.cpp";
    local_20 = "void ComVolumeView::setSysVolume(quint8)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume view");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set system volumme to ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,uVar2);
    QDebug::operator<<(pQVar1,"end");
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
