// 功能：SetupDisplayView：保存 VendorData。
// 名称：saveVendorData
// 地址：0x84610
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::saveVendorData(int, int) */

void __thiscall SetupDisplayView::saveVendorData(SetupDisplayView *this,int param_1,int param_2)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int local_2c;
  int local_28;
  int iStack_24;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_28 = 0;
  iStack_24 = 0;
  switch(param_1) {
  case 0:
    if (*(int *)(this + 0x30) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 6;
    }
    break;
  case 1:
    if (*(int *)(this + 0x30) == 0) {
      uVar3 = 5;
    }
    else {
      uVar3 = 9;
    }
    break;
  case 2:
    if (*(int *)(this + 0x30) == 0) {
      uVar3 = 3;
    }
    else {
      uVar3 = 7;
    }
    break;
  case 3:
    if (*(int *)(this + 0x30) == 0) {
      uVar3 = 4;
    }
    else {
      uVar3 = 8;
    }
    break;
  default:
    goto switchD_00084620_default;
  }
  local_2c = param_2;
  iVar1 = VendorDataControl::getVendorPosOffset(uVar3,&local_28,&iStack_24);
  if ((iVar1 == 0) &&
     (iVar1 = VendorDataControl::saveVendorDataInt(&local_2c,1,local_28,iStack_24), iVar1 != 0)) {
    local_1c = 1;
    uStack_18 = 0xf7;
    local_14 = "src/extendedview/setupdisplay.cpp";
    local_10 = "void SetupDisplayView::saveVendorData(int, int)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupDisplayView]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"save data error");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    QDebug::~QDebug(aQStack_20);
  }
switchD_00084620_default:
  return;
}
