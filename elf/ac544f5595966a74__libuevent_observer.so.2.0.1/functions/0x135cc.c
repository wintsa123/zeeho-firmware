// 功能：实现 add：设置、写入或发送数据；调用 service_utils::UeventObserver::add、pthread_mutex_lock、sp、android::SortedVectorImpl::add、android::Mutex::Autolock::~Autolock，返回处理结果。
// 名称：add
// 地址：0x135cc
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::UeventObserver::add(android::sp<service_utils::UeventObserverNotifier> const&) */

void __thiscall service_utils::UeventObserver::add(UeventObserver *this,sp *param_1)

{
  pthread_mutex_t *local_24;
  undefined4 local_20;
  sp<service_utils::UeventObserverNotifier> asStack_1c [8];

  local_24 = (pthread_mutex_t *)(this + 4);
  pthread_mutex_lock(local_24);
  local_20 = *(undefined4 *)param_1;
  android::sp<service_utils::UeventObserverNotifier>::sp(asStack_1c,param_1);
  android::SortedVectorImpl::add(this + 0x28);
  android::sp<service_utils::UeventObserverNotifier>::~sp(asStack_1c);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_24);
  return;
}
