// 功能：将调用转交给 BTRfcommCBK。
// 名称：BTRfcommCBK
// 地址：0x384b4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to btServiceRfcommCbk::BTRfcommCBK(spbt::_BTAddr*, spbt::BTRfcommEventType,
   void*) */

void __thiscall btServiceRfcommCbk::BTRfcommCBK(btServiceRfcommCbk *this)

{
  BTRfcommCBK(this + -8);
  return;
}
