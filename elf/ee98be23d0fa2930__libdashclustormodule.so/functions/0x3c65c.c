// 功能：处理 BleControl 的 RearWheelLoss 槽调用。
// 名称：slotRearWheelLoss
// 地址：0x3c65c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::slotRearWheelLoss() */

void __thiscall BleControl::slotRearWheelLoss(BleControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x15b;
  local_1c = "dashclustor_ble/blecontrol.cpp";
  local_18 = "void BleControl::slotRearWheelLoss()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"============slotRearWheelLoss=========");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x54) != 0) {
    QTimer::stop();
  }
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xff;
  *(undefined4 *)(this + 0x34) = 0xff;
  *(undefined4 *)(this + 0x38) = 0xff;
  this[0x3d] = (BleControl)0x1;
  property_set("persist.sys.rear_is_lose",&DAT_00049f17);
  property_set("persist.sys.rear_data",&DAT_0004c8f5);
  signalRearWheelInfo((int)this,*(int *)(this + 0x2c),*(int *)(this + 0x30),*(int *)(this + 0x34));
  signalRearWheelLoss(this);
  return;
}
