// 功能：构造 DeviceListBluetooth 对象。
// 名称：DeviceListBluetooth
// 地址：0x34584
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000345e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* DeviceListBluetooth::DeviceListBluetooth(BlueToothModule*) */

DeviceListBluetooth * __thiscall
DeviceListBluetooth::DeviceListBluetooth(DeviceListBluetooth *this,BlueToothModule *param_1)

{
  Connection aCStack_28 [4];
  Connection aCStack_24 [4];
  AutoPrint aAStack_20 [12];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(DeviceListBluetooth **)(this + 0x24) = this + 0x1c;
  *(DeviceListBluetooth **)(this + 0x28) = this + 0x1c;
  *(undefined ***)this = &PTR_metaObject_00068a14;
  *(BlueToothModule **)(this + 8) = param_1;
  *(undefined4 *)(this + 0x14) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  AutoPrint::AutoPrint(aAStack_20,"devicelistbluetooth.cpp","DeviceListBluetooth");
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined2 *)(this + 0x10) = 0;
  if (param_1 == (BlueToothModule *)0x0) {
    AutoPrint::point(aAStack_20,0x39);
  }
  else {
    AutoPrint::point(aAStack_20,0x3d);
    qRegisterMetaType<BtProfileType>(this,0,1);
    qRegisterMetaType<BtConnState>(this,0,1);
    qRegisterMetaType<BtServiceEvent>(this,0,1);
    QObject::connect(aCStack_28,*(undefined4 *)(this + 8),
                     "2btServiceEventComing(QByteArray, BtServiceEvent)",this,
                     "1btServiceEventComingSlot(QByteArray, BtServiceEvent)",0);
    QMetaObject::Connection::~Connection(aCStack_28);
    QObject::connect(aCStack_24,*(undefined4 *)(this + 8),
                     "2btConnectStatesChange(QByteArray, BtProfileType, BtConnState)",this,
                     "1btConnectStatesChangeSlot(QByteArray, BtProfileType, BtConnState)",0);
    QMetaObject::Connection::~Connection(aCStack_24);
  }
  AutoPrint::~AutoPrint(aAStack_20);
  return this;
}
