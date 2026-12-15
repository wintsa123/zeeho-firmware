// 功能：析构 DashClustorModule 对象。
// 名称：~DashClustorModule
// 地址：0x284d0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::~DashClustorModule() */

DashClustorModule * __thiscall DashClustorModule::~DashClustorModule(DashClustorModule *this)

{
  *(undefined ***)this = &PTR_metaObject_00067d50;
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)(this + 0x4ec));
  if (*(int *)(this + 0x4e8) != 0) {
    FUN_0002821e();
  }
  if (*(int *)(this + 0x4e0) != 0) {
    FUN_0002821e();
  }
  if (*(int *)(this + 0x4d8) != 0) {
    FUN_0002821e();
  }
  if (*(int *)(this + 0x4d0) != 0) {
    FUN_0002821e();
  }
  QSharedPointer<spappframework::ModuleProperty>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleProperty> *)(this + 0x4c4));
  QString::~QString((QString *)(this + 0x4c0));
  _sTypeInfo_BtDevice::~_sTypeInfo_BtDevice((_sTypeInfo_BtDevice *)(this + 0x430));
  QObject::~QObject((QObject *)this);
  return this;
}
