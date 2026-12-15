// 功能：DisplayControlPrivate：设置 PanelBrightness。
// 名称：setPanelBrightness
// 地址：0x3bbf8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setPanelBrightness(int) */

void __thiscall DisplayControlPrivate::setPanelBrightness(DisplayControlPrivate *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  DisplayControl *this_00;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((uint)param_1 < 0x19) {
    this_00 = *(DisplayControl **)(this + 4);
    iVar2 = (**(code **)(**(int **)(this + 8) + 0x34))(*(int **)(this + 8),param_1 & 0xff,0);
    if (iVar2 == 0) {
      *(int *)(this + 0x48) = param_1;
      DisplayControl::panelBrightnessChanged(this_00,param_1);
      return;
    }
    local_2c = 1;
    uStack_28 = 0x161;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setPanelBrightness(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setPanelBrightness");
    QDebug::operator<<(pQVar1,iVar2);
  }
  else {
    local_2c = 1;
    uStack_28 = 0x156;
    local_24 = "dispctrl/displaycontrol.cpp";
    local_20 = "void DisplayControlPrivate::setPanelBrightness(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    QDebug::operator<<(pQVar1,"[Err]out of range");
  }
  QDebug::~QDebug(aQStack_30);
  return;
}
