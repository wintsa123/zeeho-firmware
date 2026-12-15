// 功能：DisplayControl：设置 CvbsOutDisable。
// 名称：setCvbsOutDisable
// 地址：0x3d38c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setCvbsOutDisable(bool, bool) */

void __thiscall DisplayControl::setCvbsOutDisable(DisplayControl *this,bool param_1,bool param_2)

{
  QDebug *pQVar1;
  DisplayControlPrivate *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  this_00 = *(DisplayControlPrivate **)(this + 8);
  if (param_2) {
    local_24 = 1;
    uStack_20 = 0x463;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::setCvbsOutDisable(bool, bool)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"first set cvbs:");
    QDebug::operator<<(pQVar1,param_1);
    QDebug::~QDebug(aQStack_28);
    this_00[0x78] = (DisplayControlPrivate)param_1;
    param_1 = true;
  }
  else {
    if (this_00[0x78] == (DisplayControlPrivate)param_1) {
      return;
    }
    this_00[0x78] = (DisplayControlPrivate)param_1;
  }
  DisplayControlPrivate::setCvbsOutDisable(this_00,param_1);
  return;
}
