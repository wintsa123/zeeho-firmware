// 功能：析构 IpcModule 对象。
// 名称：~IpcModule
// 地址：0x18d84
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::~IpcModule() */

IpcModule * __thiscall IpcModule::~IpcModule(IpcModule *this)

{
  *(undefined ***)this = &PTR_metaObject_00035e54;
  if (*(int *)(this + 0x20) != 0) {
    FUN_000189fe();
  }
  QSharedPointer<spappframework::ModuleProperty>::deref(*(ExternalRefCountData **)(this + 0x18));
  QObject::~QObject((QObject *)this);
  return this;
}
