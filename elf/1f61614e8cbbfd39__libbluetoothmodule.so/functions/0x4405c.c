// 功能：发出 BlueToothModule 的 BleGattAddressInfoOtherModule 信号。
// 名称：BleGattAddressInfoOtherModule
// 地址：0x4405c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::BleGattAddressInfoOtherModule(std::vector<unsigned char, std::allocator<unsigned
   char> >) */

void __thiscall
BlueToothModule::BleGattAddressInfoOtherModule(BlueToothModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x2e,&local_10);
  return;
}
