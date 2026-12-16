// 功能：蓝牙服务事件槽：修正传入 QByteArray 的内部数据分配长度/标志，事件码为 5 或 6 时调用 getPairedDevice 重新读取配对设备。
// 名称：btServiceEventComingSlot
// 地址：0x34e14
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::btServiceEventComingSlot(QByteArray, BtServiceEvent) */

void __thiscall
DeviceListBluetooth::btServiceEventComingSlot
          (DeviceListBluetooth *this,undefined4 *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  DeviceListBluetooth *pDStack_20;
  undefined4 *puStack_1c;
  int iStack_18;

  pDStack_20 = this;
  puStack_1c = param_2;
  iStack_18 = param_3;
  AutoPrint::AutoPrint
            ((AutoPrint *)&pDStack_20,"devicelistbluetooth.cpp","btServiceEventComingSlot");
  puVar2 = (uint *)*param_2;
  if ((1 < *puVar2) || (puVar2[3] != 0x10)) {
    if (*puVar2 == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
    if (*(char *)((int)puVar2 + 0xb) < '\0') {
      uVar1 = uVar1 | 1;
    }
    QByteArray::reallocData(param_2,puVar2[1] + 1,uVar1);
  }
  if (param_3 - 5U < 2) {
    getPairedDevice(this);
  }
  AutoPrint::~AutoPrint((AutoPrint *)&pDStack_20);
  return;
}
