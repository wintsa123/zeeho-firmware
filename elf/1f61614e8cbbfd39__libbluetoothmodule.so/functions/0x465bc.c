// 功能：析构 BtPhoneModule 对象。
// 名称：~BtPhoneModule
// 地址：0x465bc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtPhoneModule::~BtPhoneModule() */

BtPhoneModule * __thiscall BtPhoneModule::~BtPhoneModule(BtPhoneModule *this)

{
  *(undefined ***)this = &PTR_metaObject_00068a70;
  QObject::~QObject((QObject *)this);
  return this;
}
