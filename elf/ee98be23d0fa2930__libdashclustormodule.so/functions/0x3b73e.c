// 功能：析构 TTBTGattCbk 对象。
// 名称：~TTBTGattCbk
// 地址：0x3b73e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* TTBTGattCbk::~TTBTGattCbk() */

TTBTGattCbk * __thiscall TTBTGattCbk::~TTBTGattCbk(TTBTGattCbk *this)

{
  operator_delete(this,0xc);
  return this;
}
