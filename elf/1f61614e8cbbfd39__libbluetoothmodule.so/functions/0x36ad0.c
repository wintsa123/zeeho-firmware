// 功能：析构 btServiceConCbk 对象。
// 名称：~btServiceConCbk
// 地址：0x36ad0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceConCbk::~btServiceConCbk() */

btServiceConCbk * __thiscall btServiceConCbk::~btServiceConCbk(btServiceConCbk *this)

{
  *(undefined ***)this = &PTR_metaObject_00068c98;
  QObject::~QObject((QObject *)this);
  return this;
}
