// 功能：DisplayControlPrivate：设置 SecondDisplayVideoSource。
// 名称：setSecondDisplayVideoSource
// 地址：0x3afb0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setSecondDisplayVideoSource(DisplayControl::DisplayMode) */

void __thiscall
DisplayControlPrivate::setSecondDisplayVideoSource(DisplayControlPrivate *this,undefined4 param_2)

{
  uint uVar1;
  QDebug *pQVar2;
  int iVar3;
  DisplayControl *pDVar4;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  pDVar4 = *(DisplayControl **)(this + 4);
  uVar1 = videoSourceFromQtToDisplay();
  if (uVar1 < 9) {
    local_34 = 1;
    uStack_30 = 0xbe;
    local_2c = "dispctrl/displaycontrol.cpp";
    local_28 =
    "void DisplayControlPrivate::setSecondDisplayVideoSource(DisplayControl::DisplayMode)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSecondDisplayVideoSource");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar1);
    QDebug::operator<<(pQVar2,1);
    QDebug::~QDebug(aQStack_38);
    iVar3 = (**(code **)(**(int **)(this + 8) + 0x44))(*(int **)(this + 8),uVar1,1);
    if (iVar3 == 0) {
      DisplayControl::secondDispModeChanged(pDVar4,param_2);
    }
    else {
      local_34 = 1;
      uStack_30 = 0xc4;
      local_2c = "dispctrl/displaycontrol.cpp";
      local_28 =
      "void DisplayControlPrivate::setSecondDisplayVideoSource(DisplayControl::DisplayMode)";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xc4);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSecondDisplayVideoSource");
      QDebug::operator<<(pQVar2,iVar3);
      QDebug::~QDebug(aQStack_38);
    }
  }
  return;
}
