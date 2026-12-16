// 功能：发出 BlueToothModule 的 refreshBtOnlineDevices 信号。
// 名称：refreshBtOnlineDevices
// 地址：0x43f6c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::refreshBtOnlineDevices(std::map<unsigned long long,
   DeviceListview_BluetoothInfo_t, std::less<unsigned long long>, std::allocator<std::pair<unsigned
   long long const, DeviceListview_BluetoothInfo_t> > >) */

void __thiscall BlueToothModule::refreshBtOnlineDevices(BlueToothModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x29,&local_10);
  return;
}
