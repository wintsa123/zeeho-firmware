// 功能：析构 btServiceGattCbk 对象。
// 名称：~btServiceGattCbk
// 地址：0x37428
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceGattCbk::~btServiceGattCbk() */

btServiceGattCbk * __thiscall btServiceGattCbk::~btServiceGattCbk(btServiceGattCbk *this)

{
  btServiceGattCbk *apbStack_18 [3];

  *(undefined ***)this = &PTR_metaObject_00068ce8;
  *(undefined ***)(this + 8) = &PTR__btServiceGattCbk_00068d24;
  apbStack_18[0] = this;
  AutoPrint::AutoPrint
            ((AutoPrint *)apbStack_18,"bluetoothmoduleimpl/bluetoothmoduleimpl.cpp",
             "~btServiceGattCbk");
  AutoPrint::~AutoPrint((AutoPrint *)apbStack_18);
  QObject::~QObject((QObject *)this);
  return this;
}
