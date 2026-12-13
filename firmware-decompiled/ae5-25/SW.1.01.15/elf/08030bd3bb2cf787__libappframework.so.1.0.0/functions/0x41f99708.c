// 功能：析构 ModuleManagerImpl 对象。
// 名称：~ModuleManagerImpl
// 地址：0x41f99708
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::~ModuleManagerImpl() */

ModuleManagerImpl * __thiscall
spappframework::ModuleManagerImpl::~ModuleManagerImpl(ModuleManagerImpl *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd200;
  finalModule(this);
  if (*(int *)(this + 0x28) != 0) {
    FUN_41f988ae();
  }
  QMutex::~QMutex((QMutex *)(this + 0x20));
  QList<QString>::~QList((QList<QString> *)(this + 0x1c));
  QList<QString>::~QList((QList<QString> *)(this + 0x18));
  QList<QString>::~QList((QList<QString> *)(this + 0x14));
  QMap<QString,QSharedPointer<QPluginLoader>>::~QMap
            ((QMap<QString,QSharedPointer<QPluginLoader>> *)(this + 0x10));
  QMap<QString,QSharedPointer<spappframework::Module>>::~QMap
            ((QMap<QString,QSharedPointer<spappframework::Module>> *)(this + 0xc));
  QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)(this + 8));
  *(undefined ***)this = &PTR_metaObject_41fbd028;
  QObject::~QObject((QObject *)this);
  return this;
}
