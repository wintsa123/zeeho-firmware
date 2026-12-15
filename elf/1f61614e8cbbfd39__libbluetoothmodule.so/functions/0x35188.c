// 功能：DeviceListBluetooth：删除 BtDevice。
// 名称：deleteBtDevice
// 地址：0x35188
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::deleteBtDevice(unsigned long long) */

void DeviceListBluetooth::deleteBtDevice(ulonglong param_1)

{
  uint uVar1;
  int iVar2;
  QDebug *pQVar3;
  uint uVar4;
  uint in_r2;
  byte *pbVar5;
  uint in_r3;
  uint uVar6;
  uint uVar7;
  QDebug aQStack_30 [4];
  byte local_2c [4];
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  iVar2 = BlueToothModule::IsBtServiceEable(*(BlueToothModule **)((int)param_1 + 8));
  if (iVar2 == 0) {
    local_2c[0] = 1;
    local_2c[1] = 0;
    local_2c[2] = 0;
    local_2c[3] = 0;
    local_28 = 0x14d;
    local_24 = "devicelistbluetooth.cpp";
    local_20 = "void DeviceListBluetooth::deleteBtDevice(long long unsigned int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[devicelistbluetooth]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x14d);
    QDebug::operator<<(pQVar3,"IsBtServiceEable is false.\n");
    QDebug::~QDebug(aQStack_30);
  }
  else {
    uVar6 = 0;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    local_2c[3] = 0;
    local_28 = (uint)local_28._2_2_ << 0x10;
    pbVar5 = local_2c;
    do {
      uVar4 = 0x20 - uVar6;
      uVar7 = uVar6 - 0x20;
      uVar1 = uVar6 & 0xff;
      uVar6 = uVar6 + 8;
      *pbVar5 = (byte)(in_r2 >> uVar1) | (byte)(in_r3 << (uVar4 & 0xff)) |
                (byte)(in_r3 >> (uVar7 & 0xff));
      pbVar5 = pbVar5 + 1;
    } while (uVar6 != 0x30);
    BlueToothModule::btRemoveBond(*(_BTAddr **)((int)param_1 + 8));
  }
  return;
}
