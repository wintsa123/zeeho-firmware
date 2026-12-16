// 功能：Looper：设置 ForThread。
// 名称：setForThread
// 地址：0x1f0f4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::setForThread(android::sp<android::Looper> const&) */

void android::Looper::setForThread(sp *param_1)

{
  RefBase *in_r3;
  RefBase *local_14;

  local_14 = in_r3;
  getForThread((Looper *)&local_14);
  if (*(void **)param_1 != (void *)0x0) {
    RefBase::incStrong(*(void **)param_1);
  }
  pthread_setspecific(DAT_000334d4,*(void **)param_1);
  if (local_14 != (RefBase *)0x0) {
    RefBase::decStrong(local_14,threadDestructor);
  }
  sp<android::Looper>::~sp((sp<android::Looper> *)&local_14);
  return;
}
