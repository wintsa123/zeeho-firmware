// 功能：析构 btServiceRfcommCbk 对象。
// 名称：~btServiceRfcommCbk
// 地址：0x36a48
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceRfcommCbk::~btServiceRfcommCbk() */

btServiceRfcommCbk * __thiscall btServiceRfcommCbk::~btServiceRfcommCbk(btServiceRfcommCbk *this)

{
  *(undefined ***)this = &PTR_metaObject_00068d88;
  QObject::~QObject((QObject *)this);
  return this;
}
