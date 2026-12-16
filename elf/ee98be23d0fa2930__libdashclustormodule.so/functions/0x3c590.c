// 功能：处理 BleControl 的 FrontWheelLoss 槽调用。
// 名称：slotFrontWheelLoss
// 地址：0x3c590
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::slotFrontWheelLoss() */

void __thiscall BleControl::slotFrontWheelLoss(BleControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x148;
  local_1c = "dashclustor_ble/blecontrol.cpp";
  local_18 = "void BleControl::slotFrontWheelLoss()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"==============slotFrontWheelLoss=========");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x50) != 0) {
    QTimer::stop();
  }
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xff;
  *(undefined4 *)(this + 0x20) = 0xff;
  *(undefined4 *)(this + 0x24) = 0xff;
  this[0x29] = (BleControl)0x1;
  property_set("persist.sys.front_is_lose",&DAT_00049f17);
  property_set("persist.sys.front_data",&DAT_0004c8f5);
  signalFrontWheelInfo((int)this,*(int *)(this + 0x18),*(int *)(this + 0x1c),*(int *)(this + 0x20));
  signalFrontWheelLoss(this);
  return;
}
