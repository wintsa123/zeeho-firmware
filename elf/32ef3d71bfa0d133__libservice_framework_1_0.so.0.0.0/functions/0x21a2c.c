// 功能：实现 self：处理相关业务逻辑；调用 accessory::ServiceDiscoverer::self、pthread_mutex_lock、operator_new、ServiceDiscoverer、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
// 名称：self
// 地址：0x21a2c
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscoverer::self() */

ServiceDiscoverer * accessory::ServiceDiscoverer::self(void)

{
  ServiceDiscoverer *pSVar1;

  pthread_mutex_lock((pthread_mutex_t *)gServiceDiscovererMutex);
  if (gServiceDiscoverer == (ServiceDiscoverer *)0x0) {
    pSVar1 = operator_new(0x10);
    ServiceDiscoverer(pSVar1);
    android::RefBase::incStrong(pSVar1 + *(int *)(*(int *)pSVar1 + -0xc));
    if (gServiceDiscoverer != (ServiceDiscoverer *)0x0) {
      android::RefBase::decStrong(gServiceDiscoverer + *(int *)(*(int *)gServiceDiscoverer + -0xc));
    }
    gServiceDiscoverer = pSVar1;
  }
  pSVar1 = gServiceDiscoverer;
  pthread_mutex_unlock((pthread_mutex_t *)gServiceDiscovererMutex);
  return pSVar1;
}
