// 功能：实现 remove：清理、释放相关资源或注销对象；调用 service_utils::UeventObserver::remove、pthread_mutex_lock、android::SortedVectorImpl::remove、sp、android::Mutex::Autolock::~Autolock，读写参数对象字段，返回处理结果。
// 名称：remove
// 地址：0x13618
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::UeventObserver::remove(android::sp<service_utils::UeventObserverNotifier> const&)
    */

void service_utils::UeventObserver::remove(sp *param_1)

{
  undefined4 *in_r1;
  pthread_mutex_t *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = (pthread_mutex_t *)(param_1 + 4);
  pthread_mutex_lock(local_1c);
  local_18 = *in_r1;
  local_14 = 0;
  android::SortedVectorImpl::remove(param_1 + 0x28);
  android::sp<service_utils::UeventObserverNotifier>::~sp
            ((sp<service_utils::UeventObserverNotifier> *)&local_14);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return;
}
