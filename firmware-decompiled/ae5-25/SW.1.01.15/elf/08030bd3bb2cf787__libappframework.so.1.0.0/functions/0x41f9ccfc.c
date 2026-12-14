// 功能：ModuleManager::self：懒加载单例；若 gModuleManager 为空则注册 ModuleState 元类型、创建 ModuleManagerImpl 与共享指针并调用 initial()，返回共享指针副本。
// 名称：self
// 地址：0x41f9ccfc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManager::self() */

ModuleManager * __thiscall spappframework::ModuleManager::self(ModuleManager *this)

{
  ModuleManagerImpl *pMVar1;
  QObject *pQVar2;
  ModuleManagerImpl *local_28;
  QObject *local_24;
  ModuleManagerImpl *local_20;
  QObject *local_1c;

  if ((ModuleManagerImpl *)gModuleManager == (ModuleManagerImpl *)0x0) {
    QMetaObject::normalizedType((char *)&local_20);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_20,
               QtMetaTypePrivate::
               QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Delete,
               QtMetaTypePrivate::
               QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Create,
               QtMetaTypePrivate::
               QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Destruct,
               QtMetaTypePrivate::
               QMetaTypeFunctionHelper<spappframework::ModuleManager::ModuleState,true>::Construct,4
               ,0x13,0);
    QByteArray::~QByteArray((QByteArray *)&local_20);
    pMVar1 = operator_new(0x2c);
    ModuleManagerImpl::ModuleManagerImpl(pMVar1);
    local_28 = pMVar1;
    local_24 = operator_new(0x10);
    *(ModuleManagerImpl **)(local_24 + 0xc) = pMVar1;
    *(code **)(local_24 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<spappframework::ModuleManagerImpl,QtSharedPointer::NormalDeleter>
         ::deleter;
    *(undefined4 *)local_24 = 1;
    *(undefined4 *)(local_24 + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(local_24,SUB41(pMVar1,0));
    local_20 = local_28;
    local_1c = local_24;
    if (local_24 != (QObject *)0x0) {
      FUN_41f985f0(&local_1c);
    }
    pQVar2 = gModuleManager._4_4_;
    gModuleManager._4_4_ = local_1c;
    pMVar1 = (ModuleManagerImpl *)gModuleManager;
    gModuleManager._0_4_ = local_20;
    local_20 = pMVar1;
    local_1c = pQVar2;
    QSharedPointer<spappframework::ModuleManagerImpl>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManagerImpl> *)&local_20);
    ModuleManagerImpl::initial();
    QSharedPointer<spappframework::ModuleManagerImpl>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManagerImpl> *)&local_28);
  }
  *(ModuleManagerImpl **)this = (ModuleManagerImpl *)gModuleManager;
  pQVar2 = gModuleManager._4_4_;
  *(QObject **)(this + 4) = gModuleManager._4_4_;
  if (pQVar2 != (QObject *)0x0) {
    FUN_41f985f0(this + 4);
  }
  return this;
}
