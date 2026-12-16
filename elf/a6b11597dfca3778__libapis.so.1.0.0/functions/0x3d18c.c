// 功能：DisplayControl：更新 SecondDisplayVideo。
// 名称：updateSecondDisplayVideo
// 地址：0x3d18c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::updateSecondDisplayVideo(DisplayControl::DisplayMode) */

void DisplayControl::updateSecondDisplayVideo(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  QDebug *pQVar4;
  DisplayControlPrivate *pDVar5;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pDVar5 = *(DisplayControlPrivate **)(param_1 + 8);
  uVar1 = DisplayControlPrivate::updateModeFromQtToDisplay(pDVar5);
  piVar2 = *(int **)(pDVar5 + 8);
  iVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,1,uVar1);
  local_24 = 1;
  if (iVar3 == 0) {
    local_20 = 1099;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::updateSecondDisplayVideo(DisplayControl::DisplayMode)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[DisplayControl]");
    QDebug::operator<<(pQVar4,"updateSecondDisplayVideo success");
  }
  else {
    local_20 = 0x44d;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::updateSecondDisplayVideo(DisplayControl::DisplayMode)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[DisplayControl]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x44d);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"updateSecondDisplayVideo");
    QDebug::operator<<(pQVar4,iVar3);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
