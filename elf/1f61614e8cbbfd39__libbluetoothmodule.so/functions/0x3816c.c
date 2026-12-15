// 功能：将调用转交给 BTPhoneCBK。
// 名称：BTPhoneCBK
// 地址：0x3816c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to btServicePhoneCbk::BTPhoneCBK(spbt::_BTAddr*, spbt::BTPhoneEventType, int)
    */

void __thiscall btServicePhoneCbk::BTPhoneCBK(btServicePhoneCbk *this)

{
  BTPhoneCBK(this + -8);
  return;
}
