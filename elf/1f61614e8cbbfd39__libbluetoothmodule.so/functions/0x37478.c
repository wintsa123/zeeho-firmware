// 功能：析构 btServiceGattCbk 对象。
// 名称：~btServiceGattCbk
// 地址：0x37478
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceGattCbk::~btServiceGattCbk() */

btServiceGattCbk * __thiscall btServiceGattCbk::~btServiceGattCbk(btServiceGattCbk *this)

{
  ~btServiceGattCbk(this);
  operator_delete(this);
  return this;
}
