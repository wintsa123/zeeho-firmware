// 功能：析构 DeviceListBluetooth 对象。
// 名称：~DeviceListBluetooth
// 地址：0x34694
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::~DeviceListBluetooth() */

DeviceListBluetooth * __thiscall
DeviceListBluetooth::~DeviceListBluetooth(DeviceListBluetooth *this)

{
  DeviceListBluetooth *apDStack_18 [2];

  *(undefined ***)this = &PTR_metaObject_00068a14;
  apDStack_18[0] = this;
  AutoPrint::AutoPrint((AutoPrint *)apDStack_18,"devicelistbluetooth.cpp","~DeviceListBluetooth");
  AutoPrint::~AutoPrint((AutoPrint *)apDStack_18);
  std::
  _Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
  ::~_Rb_tree((_Rb_tree<unsigned_long_long,std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>,std::_Select1st<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>,std::less<unsigned_long_long>,std::allocator<std::pair<unsigned_long_long_const,DeviceListview_BluetoothInfo_t>>>
               *)(this + 0x18));
  QObject::~QObject((QObject *)this);
  return this;
}
