// 功能：析构 AccWorkQueue 对象。
// 名称：~AccWorkQueue
// 地址：0x122d0
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccWorkQueue::~AccWorkQueue() */

AccWorkQueue * __thiscall service_utils::AccWorkQueue::~AccWorkQueue(AccWorkQueue *this)

{
  if (*(int *)(this + 0x50) != 0) {
    __android_log_print(5,0,"Workqueue went out of scope without calling shutdown!");
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x38));
  AccSemaphore::~AccSemaphore((AccSemaphore *)(this + 0x28));
  std::
  deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
  ::~deque((deque<android::sp<service_utils::AccWorkItem>,std::allocator<android::sp<service_utils::AccWorkItem>>>
            *)this);
  return this;
}
