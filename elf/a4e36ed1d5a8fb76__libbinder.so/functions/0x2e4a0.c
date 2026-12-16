// 功能：实现 defaultServiceManager：处理相关业务逻辑；调用 android::defaultServiceManager、pthread_mutex_lock、ProcessState::self、ProcessState::getContextObject、IServiceManager::asInterface，使用字符串 "ServiceManager"，根据条件分支处理，包含循环遍历。
// 名称：defaultServiceManager
// 地址：0x2e4a0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::defaultServiceManager() */

android * __thiscall android::defaultServiceManager(android *this)

{
  int *piVar1;
  sp<android::ProcessState> local_38 [4];
  undefined4 local_34;
  sp asStack_30 [4];
  int *local_2c [2];

  if (gDefaultServiceManager == (int *)0x0) {
    pthread_mutex_lock((pthread_mutex_t *)gDefaultServiceManagerLock);
    while (gDefaultServiceManager == (int *)0x0) {
      ProcessState::self();
      local_34 = 0;
      ProcessState::getContextObject(asStack_30);
      IServiceManager::asInterface((IServiceManager *)local_2c,asStack_30);
      piVar1 = local_2c[0];
      if (local_2c[0] != (int *)0x0) {
        android::RefBase::incStrong((void *)(*(int *)(*local_2c[0] + -0xc) + (int)local_2c[0]));
      }
      if (gDefaultServiceManager != (int *)0x0) {
        android::RefBase::decStrong
                  ((void *)(*(int *)(*gDefaultServiceManager + -0xc) + (int)gDefaultServiceManager))
        ;
      }
      gDefaultServiceManager = piVar1;
      sp<android::IServiceManager>::~sp((sp<android::IServiceManager> *)local_2c);
      sp<android::IBinder>::~sp((sp<android::IBinder> *)asStack_30);
      sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_34);
      sp<android::ProcessState>::~sp(local_38);
      if (gDefaultServiceManager == (int *)0x0) {
        __android_log_print(5,"ServiceManager","Waiting for service manager...\n");
        usleep(5000);
      }
    }
    pthread_mutex_unlock((pthread_mutex_t *)gDefaultServiceManagerLock);
  }
  sp<android::IServiceManager>::sp
            ((sp<android::IServiceManager> *)this,(sp *)&gDefaultServiceManager);
  return this;
}
