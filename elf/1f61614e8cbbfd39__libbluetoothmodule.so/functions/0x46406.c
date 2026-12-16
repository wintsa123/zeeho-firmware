// 功能：由 DeviceListBluetooth::qt_metacall（0x4653c）转入，按元方法编号分派调用，包含参数类型查询。
// 名称：FUN_00046406
// 地址：0x46406
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_00046406(DeviceListBluetooth *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  RefCount *local_14 [2];

  if (param_2 != 0) {
    if (param_2 != 0xc) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    if (param_3 == 6) {
      if (*(int *)param_4[1] == 1) {
        uVar1 = QMetaTypeId<BtServiceEvent>::qt_metatype_id();
        goto LAB_000464e2;
      }
    }
    else if ((param_3 == 7) || (param_3 == 5)) {
      if (*(int *)param_4[1] == 1) {
        uVar1 = QMetaTypeId<BtProfileType>::qt_metatype_id();
      }
      else {
        if (*(int *)param_4[1] != 2) goto LAB_000464ce;
        uVar1 = QMetaTypeId<BtConnState>::qt_metatype_id();
      }
LAB_000464e2:
      *puVar2 = uVar1;
      return;
    }
LAB_000464ce:
    *puVar2 = 0xffffffff;
    return;
  }
  switch(param_3) {
  // 调用 getPairedDevice 读取数据。
  case 0:
    DeviceListBluetooth::getPairedDevice(param_1);
    break;
  // 从参数表取值并调用 connectdevice。
  case 1:
    DeviceListBluetooth::connectdevice(ZEXT48(param_1),*(int *)param_4[1]);
    break;
  // 从参数表取值并调用 disconnectdevice。
  case 2:
    DeviceListBluetooth::disconnectdevice(ZEXT48(param_1),*(int *)param_4[1]);
    break;
  // 分派至 aaDisconnectAllProfileExceptRfcomm。
  case 3:
    DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm();
    break;
  // 分派至 deleteBtDevice。
  case 4:
    DeviceListBluetooth::deleteBtDevice(ZEXT48(param_1));
    break;
  // 从参数表取出多项参数传给 btTryConnectDeviceSlot。
  case 5:
    local_14[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14[0]);
    DeviceListBluetooth::btTryConnectDeviceSlot
              (param_1,local_14,*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
    goto LAB_000464b4;
  // 从参数表取出多项参数传给 btServiceEventComingSlot。
  case 6:
    local_14[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14[0]);
    DeviceListBluetooth::btServiceEventComingSlot(param_1,local_14,*(undefined4 *)param_4[2]);
    goto LAB_000464b4;
  // 从参数表取出多项参数传给 btConnectStatesChangeSlot。
  case 7:
    local_14[0] = *(RefCount **)param_4[1];
    QtPrivate::RefCount::ref(local_14[0]);
    DeviceListBluetooth::btConnectStatesChangeSlot
              (param_1,local_14,*(undefined4 *)param_4[2],*(undefined4 *)param_4[3]);
LAB_000464b4:
    QByteArray::~QByteArray((QByteArray *)local_14);
  }
  return;
}
