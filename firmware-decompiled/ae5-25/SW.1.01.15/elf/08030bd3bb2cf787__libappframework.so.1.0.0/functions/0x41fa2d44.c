// 功能：功能未能确认；可见对 ServiceManagerImpl::ServiceManagerImpl、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：self
// 地址：0x41fa2d44
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ServiceManager::self() */

ServiceManager * __thiscall spappframework::ServiceManager::self(ServiceManager *this)

{
  ServiceManagerImpl *pSVar1;
  QObject *pQVar2;
  ServiceManagerImpl *local_28;
  QObject *local_24;
  ServiceManagerImpl *local_20;
  QObject *local_1c;

  if ((ServiceManagerImpl *)gServiceManager == (ServiceManagerImpl *)0x0) {
    pSVar1 = operator_new(8);
    ServiceManagerImpl::ServiceManagerImpl(pSVar1);
    local_28 = pSVar1;
    local_24 = operator_new(0x10);
    *(ServiceManagerImpl **)(local_24 + 0xc) = pSVar1;
    *(code **)(local_24 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<spappframework::ServiceManagerImpl,QtSharedPointer::NormalDeleter>
         ::deleter;
    *(undefined4 *)local_24 = 1;
    *(undefined4 *)(local_24 + 4) = 1;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(local_24,SUB41(pSVar1,0));
    local_20 = local_28;
    local_1c = local_24;
    if (local_24 != (QObject *)0x0) {
      QBasicAtomicOps<4>::ref<int>((int *)local_24);
      QBasicAtomicOps<4>::ref<int>((int *)(local_1c + 4));
    }
    pQVar2 = gServiceManager._4_4_;
    gServiceManager._4_4_ = local_1c;
    pSVar1 = (ServiceManagerImpl *)gServiceManager;
    gServiceManager._0_4_ = local_20;
    local_20 = pSVar1;
    local_1c = pQVar2;
    QSharedPointer<spappframework::ServiceManagerImpl>::~QSharedPointer
              ((QSharedPointer<spappframework::ServiceManagerImpl> *)&local_20);
    ServiceManagerImpl::initial();
    QSharedPointer<spappframework::ServiceManagerImpl>::~QSharedPointer
              ((QSharedPointer<spappframework::ServiceManagerImpl> *)&local_28);
  }
  pQVar2 = gServiceManager._4_4_;
  *(ServiceManagerImpl **)this = (ServiceManagerImpl *)gServiceManager;
  *(QObject **)(this + 4) = pQVar2;
  if (pQVar2 != (QObject *)0x0) {
    QBasicAtomicOps<4>::ref<int>((int *)pQVar2);
    QBasicAtomicOps<4>::ref<int>((int *)(*(int *)(this + 4) + 4));
  }
  return this;
}
