// 功能：析构 MessageQueue 对象。
// 名称：~MessageQueue
// 地址：0x11ac8
// 组件：libmessage_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00011ab2) */
/* WARNING: Removing unreachable block (ram,0x00011aa0) */
/* WARNING: Removing unreachable block (ram,0x00011aa8) */
/* WARNING: Removing unreachable block (ram,0x00011a86) */
/* service_utils::MessageQueue::~MessageQueue() */

MessageQueue * __thiscall service_utils::MessageQueue::~MessageQueue(MessageQueue *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0x10)) = in_r1[2];
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(undefined4 *)(this + 8) = 0;
  free(*(void **)(this + 4));
  android::sp<android::Looper>::~sp((sp<android::Looper> *)(this + 0xc));
  android::sp<android::MessageHandler>::~sp((sp<android::MessageHandler> *)(this + 8));
  return this;
}
