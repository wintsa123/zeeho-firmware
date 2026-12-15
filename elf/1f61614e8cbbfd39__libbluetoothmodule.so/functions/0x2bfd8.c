// 功能：析构 BlueToothModule 对象。
// 名称：~BlueToothModule
// 地址：0x2bfd8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::~BlueToothModule() */

BlueToothModule * __thiscall BlueToothModule::~BlueToothModule(BlueToothModule *this)

{
  *(undefined ***)this = &PTR_metaObject_0006896c;
  if (*(int *)(this + 0x68) != 0) {
    FUN_0002bf72();
  }
  if (*(int *)(this + 0x60) != 0) {
    FUN_0002bf72();
  }
  QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleProperty> *)(this + 0x54));
  if (*(int *)(this + 0x4c) != 0) {
    FUN_0002bf72();
  }
  QList<_BTAddr>::~QList((QList<_BTAddr> *)(this + 0x44));
  QString::~QString((QString *)(this + 0x30));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x2c));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x24));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x1c));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0x14));
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 0xc));
  QObject::~QObject((QObject *)this);
  return this;
}
