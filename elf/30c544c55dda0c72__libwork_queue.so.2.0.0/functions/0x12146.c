// 功能：实现 dequeueWork：处理相关业务逻辑；调用 service_utils::AccWorkQueue::dequeueWork、AccSemaphore::down、pthread_mutex_lock、sp、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：dequeueWork
// 地址：0x12146
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccWorkQueue::dequeueWork() */

void service_utils::AccWorkQueue::dequeueWork(void)

{
  sp<service_utils::AccWorkItem> *in_r0;
  int iVar1;
  sp<service_utils::AccWorkItem> *this;
  int in_r1;
  sp<service_utils::AccWorkItem> asStack_1c [8];

  AccSemaphore::down((AccSemaphore *)(in_r1 + 0x28));
  pthread_mutex_lock((pthread_mutex_t *)(in_r1 + 0x38));
  iVar1 = std::operator-((_Deque_iterator *)(in_r1 + 0x18),(_Deque_iterator *)(in_r1 + 8));
  if (iVar1 == 0) {
    *(undefined4 *)in_r0 = 0;
  }
  else {
    android::sp<service_utils::AccWorkItem>::sp(asStack_1c,*(sp **)(in_r1 + 8));
    this = *(sp<service_utils::AccWorkItem> **)(in_r1 + 8);
    if (this == (sp<service_utils::AccWorkItem> *)(*(int *)(in_r1 + 0x10) + -4)) {
      android::sp<service_utils::AccWorkItem>::~sp(this);
      operator_delete(*(void **)(in_r1 + 0xc));
      iVar1 = *(int *)(in_r1 + 0x14);
      *(int *)(in_r1 + 0x14) = iVar1 + 4;
      iVar1 = *(int *)(iVar1 + 4);
      *(int *)(in_r1 + 0x10) = iVar1 + 0x200;
      *(int *)(in_r1 + 0xc) = iVar1;
    }
    else {
      android::sp<service_utils::AccWorkItem>::~sp(this);
      iVar1 = *(int *)(in_r1 + 8) + 4;
    }
    *(int *)(in_r1 + 8) = iVar1;
    android::sp<service_utils::AccWorkItem>::sp(in_r0,(sp *)asStack_1c);
    android::sp<service_utils::AccWorkItem>::~sp(asStack_1c);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(in_r1 + 0x38));
  return;
}
