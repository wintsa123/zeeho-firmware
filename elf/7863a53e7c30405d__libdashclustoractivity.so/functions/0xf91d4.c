// 功能：析构 _sTypeInfo_BtDevice 对象。
// 名称：~_sTypeInfo_BtDevice
// 地址：0xf91d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* _sTypeInfo_BtDevice::~_sTypeInfo_BtDevice() */

_sTypeInfo_BtDevice * __thiscall
_sTypeInfo_BtDevice::~_sTypeInfo_BtDevice(_sTypeInfo_BtDevice *this)

{
  QString::~QString((QString *)(this + 0x58));
  QString::~QString((QString *)(this + 0x54));
  QString::~QString((QString *)(this + 0x50));
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  return this;
}
