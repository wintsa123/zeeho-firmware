// 功能：析构 ActivityManagerImpl 对象。
// 名称：~ActivityManagerImpl
// 地址：0x41f9e6cc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ActivityManagerImpl::~ActivityManagerImpl() */

ActivityManagerImpl * __thiscall
spappframework::ActivityManagerImpl::~ActivityManagerImpl(ActivityManagerImpl *this)

{
  *(undefined ***)this = &PTR_metaObject_41fbd290;
  *(undefined ***)(this + 8) = &PTR__ActivityManagerImpl_41fbd2f8;
  QList<QString>::~QList((QList<QString> *)(this + 0x44));
  if (*(int *)(this + 0x38) != 0) {
    FUN_41f9de40();
  }
  if (*(int *)(this + 0x30) != 0) {
    FUN_41f9de40();
  }
  QString::~QString((QString *)(this + 0x28));
  QString::~QString((QString *)(this + 0x24));
  QString::~QString((QString *)(this + 0x20));
  QString::~QString((QString *)(this + 0x1c));
  QVector<QString>::~QVector((QVector<QString> *)(this + 0x18));
  QMap<QString,QSharedPointer<QPluginLoader>>::~QMap
            ((QMap<QString,QSharedPointer<QPluginLoader>> *)(this + 0x14));
  QMap<QString,QMap<QString,QVariant>>::~QMap((QMap<QString,QMap<QString,QVariant>> *)(this + 0x10))
  ;
  QHash<QString,QSharedPointer<spappframework::Activity>>::~QHash
            ((QHash<QString,QSharedPointer<spappframework::Activity>> *)(this + 0xc));
  ActivityManager::~ActivityManager((ActivityManager *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
