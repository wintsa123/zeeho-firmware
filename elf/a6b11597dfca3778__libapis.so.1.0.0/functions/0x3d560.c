// 功能：DisplayControl：设置 DispCVBSMode。
// 名称：setDispCVBSMode
// 地址：0x3d560
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::setDispCVBSMode(DisplayControl::DisplayCVBSMode) */

void __thiscall DisplayControl::setDispCVBSMode(DisplayControl *this,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_2 == 1) {
    uVar3 = 0x19;
  }
  else {
    uVar3 = 0x1e;
  }
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 8) + 8) + 0x24))
                    (*(int **)(*(int *)(this + 8) + 8),uVar3,0);
  local_24 = 1;
  if (iVar1 == 0) {
    local_20 = 0x4d0;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::setDispCVBSMode(DisplayControl::DisplayCVBSMode)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"set Display frame rate ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    QDebug::operator<<(pQVar2,"success");
  }
  else {
    local_20 = 0x4d2;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControl::setDispCVBSMode(DisplayControl::DisplayCVBSMode)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x4d2);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setDispCVBSMode");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_2);
    QDebug::operator<<(pQVar2,iVar1);
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
