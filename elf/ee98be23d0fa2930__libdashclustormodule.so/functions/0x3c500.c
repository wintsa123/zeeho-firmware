// 功能：BleControl：停止 Scan。
// 名称：stopScan
// 地址：0x3c500
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::stopScan() */

void __thiscall BleControl::stopScan(BleControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x13b;
  local_1c = "dashclustor_ble/blecontrol.cpp";
  local_18 = "void BleControl::stopScan()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"==============stopScan=========");
  QDebug::~QDebug(aQStack_28);
  if (this[0x74] != (BleControl)0x0) {
    this[0x73] = (BleControl)0x0;
    (**(code **)(**(int **)(this + 0xc) + 0x2ac))();
    QTimer::stop();
  }
  return;
}
