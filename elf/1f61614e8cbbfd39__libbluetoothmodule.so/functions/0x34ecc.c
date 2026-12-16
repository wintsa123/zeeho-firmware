// 功能：连接蓝牙设备：检查服务启用，把 6 字节设备地址写入 this+0xc 附近；若当前无其他已连接 profile，则连接状态变化信号到 btTryConnectDeviceSlot 槽并断开其他 profile，否则直接尝试连接。
// 名称：connectdevice
// 地址：0x34ecc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::connectdevice(unsigned long long, int) */

void DeviceListBluetooth::connectdevice(ulonglong param_1,int param_2)

{
  uint uVar1;
  DeviceListBluetooth *this;
  int iVar2;
  QDebug *pQVar3;
  uint in_r3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_stack_00000000;
  RefCount *local_48;
  RefCount *local_44;
  undefined4 local_40;
  uint local_3c;
  AutoPrint aAStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  undefined4 uStack_1c;

  this = (DeviceListBluetooth *)param_1;
  AutoPrint::AutoPrint(aAStack_38,"devicelistbluetooth.cpp","connectdevice");
  iVar2 = BlueToothModule::IsBtServiceEable(*(BlueToothModule **)(this + 8));
  if (iVar2 == 0) {
    local_30 = 1;
    uStack_2c = 0x113;
    local_28 = "devicelistbluetooth.cpp";
    local_24 = "void DeviceListBluetooth::connectdevice(long long unsigned int, int)";
    local_20 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Error]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[devicelistbluetooth]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x113);
    QDebug::operator<<(pQVar3,"IsBtServiceEable is false.\n");
    QDebug::~QDebug((QDebug *)&local_40);
  }
  else {
    uVar4 = 0;
    local_40 = 0;
    local_3c = local_3c & 0xffff0000;
    pQVar3 = (QDebug *)&local_40;
    do {
      uVar5 = 0x20 - uVar4;
      uVar6 = uVar4 - 0x20;
      uVar1 = uVar4 & 0xff;
      uVar4 = uVar4 + 8;
      *pQVar3 = (QDebug)((byte)((uint)param_2 >> uVar1) | (byte)(in_r3 << (uVar5 & 0xff)) |
                        (byte)(in_r3 >> (uVar6 & 0xff)));
      pQVar3 = pQVar3 + 1;
    } while (uVar4 != 0x30);
    *(undefined4 *)(this + 0xc) = local_40;
    *(short *)(this + 0x10) = (short)local_3c;
    *(undefined4 *)(this + 0x14) = in_stack_00000000;
    iVar2 = isBtProfileDisconnectedExcept(this);
    if (iVar2 == 0) {
      AutoPrint::point(aAStack_38,0x126);
      QObject::connect((Connection *)&local_30,*(undefined4 *)(this + 8),
                       "2btConnectStatesChange(QByteArray, BtProfileType, BtConnState)",this,
                       "1btTryConnectDeviceSlot(QByteArray, BtProfileType, BtConnState)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_30);
      aaDisconnectAllProfileExceptRfcomm();
    }
    else {
      AutoPrint::point(aAStack_38,0x120);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_28 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_24 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = 0;
      local_20 = (char *)0x0;
      uStack_1c = uStack_2c;
      QByteArray::QByteArray((QByteArray *)&local_48,(char *)&local_30,0x18);
      local_44 = local_48;
      QtPrivate::RefCount::ref(local_48);
      btTryConnectDeviceSlot(this,(QByteArray *)&local_44,5,2);
      QByteArray::~QByteArray((QByteArray *)&local_44);
      QByteArray::~QByteArray((QByteArray *)&local_48);
    }
  }
  AutoPrint::~AutoPrint(aAStack_38);
  return;
}
