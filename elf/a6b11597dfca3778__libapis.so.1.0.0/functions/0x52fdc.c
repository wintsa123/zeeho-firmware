// 功能：禁用指定 Wi-Fi 接口：清空当前接口名与保存状态，按 getWifiState 返回的状态分派到不同后端对象/虚表槽执行关闭，成功后置状态为 0 并返回 0。
// 名称：disable
// 地址：0x52fdc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControlPrivate::disable(std::__cxx11::string const&) */

uint __thiscall WifiControlPrivate::disable(WifiControlPrivate *this,string *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  uint uVar6;
  WifiControl *this_00;
  QDebug aQStack_40 [4];
  AutoPrint aAStack_3c [8];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  this_00 = *(WifiControl **)(this + 0x1c);
  AutoPrint::AutoPrint(aAStack_3c,"[wificontrolP]","disable");
  std::__cxx11::string::operator=((string *)(this + 0x34),"");
  *(undefined4 *)(this + 0x4c) = 0;
  iVar1 = WifiControl::getWifiState(this_00,param_1);
  local_34 = 1;
  uStack_30 = 0x2e7;
  local_2c = "wifictrl/wificontrol_p.cpp";
  local_28 = "WifiControl::WifiStatus WifiControlPrivate::disable(const string&)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"disable ifname:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(char **)param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," type:");
  QDebug::operator<<(pQVar2,iVar1);
  QDebug::~QDebug(aQStack_40);
  switch(iVar1) {
  case 0:
    goto switchD_00053078_caseD_0;
  case 1:
    piVar3 = *(int **)(this + 0x30);
    pcVar5 = *(code **)(*piVar3 + 0x1c);
    break;
  case 2:
    uVar6 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x38))
                      ((int *)(*(int *)(this + 0x30) + 8),param_1);
    uVar4 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x28))
                      ((int *)(*(int *)(this + 0x30) + 8),param_1);
    uVar6 = uVar6 | uVar4;
    goto LAB_000530aa;
  case 3:
    uVar6 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x30))
                      ((int *)(*(int *)(this + 0x30) + 8),param_1);
    uVar4 = (**(code **)(*(int *)(*(int *)(this + 0x30) + 8) + 0x28))
                      ((int *)(*(int *)(this + 0x30) + 8),param_1);
    uVar6 = uVar6 | uVar4;
    goto LAB_000530de;
  case 4:
    piVar3 = (int *)(*(int *)(this + 0x30) + 4);
    pcVar5 = *(code **)(*piVar3 + 0xc);
    break;
  default:
    local_34 = 1;
    uStack_30 = 0x300;
    local_2c = "wifictrl/wificontrol_p.cpp";
    local_28 = "WifiControl::WifiStatus WifiControlPrivate::disable(const string&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x300);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"unsupport other type:");
    QDebug::operator<<(pQVar2,iVar1);
    uVar6 = 0xffffffff;
    QDebug::~QDebug(aQStack_40);
    goto LAB_00053154;
  }
  uVar6 = (*pcVar5)(piVar3,param_1);
LAB_000530aa:
  acquireWifiNotify();
LAB_000530de:
  if (uVar6 == 0) {
switchD_00053078_caseD_0:
    WifiControl::setWifiState(this_00,param_1,0);
    local_34 = 1;
    uStack_30 = 0x306;
    local_2c = "wifictrl/wificontrol_p.cpp";
    local_28 = "WifiControl::WifiStatus WifiControlPrivate::disable(const string&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    QDebug::operator<<(pQVar2,"disable wifi success!");
    uVar6 = 0;
    QDebug::~QDebug(aQStack_40);
  }
  else {
LAB_00053154:
    local_34 = 1;
    uStack_30 = 0x308;
    local_2c = "wifictrl/wificontrol_p.cpp";
    local_28 = "WifiControl::WifiStatus WifiControlPrivate::disable(const string&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[wificontrolP]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"disable wifi fail:");
    QDebug::operator<<(pQVar2,uVar6);
    QDebug::~QDebug(aQStack_40);
  }
  AutoPrint::~AutoPrint(aAStack_3c);
  return uVar6;
}
