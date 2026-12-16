// 功能：析构 Api_BtDevice 对象。
// 名称：~Api_BtDevice
// 地址：0x392e8
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::~Api_BtDevice() */

Api_BtDevice * __thiscall Api_BtDevice::~Api_BtDevice(Api_BtDevice *this)

{
  *(undefined ***)this = &PTR_metaObject_00067e54;
  QSharedPointer<BT936Module>::~QSharedPointer((QSharedPointer<BT936Module> *)(this + 200));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  _sTypeInfo_Bt_New::~_sTypeInfo_Bt_New((_sTypeInfo_Bt_New *)(this + 0x1c));
  if (*(void **)(this + 0x10) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10));
  }
  QObject::~QObject((QObject *)this);
  return this;
}
