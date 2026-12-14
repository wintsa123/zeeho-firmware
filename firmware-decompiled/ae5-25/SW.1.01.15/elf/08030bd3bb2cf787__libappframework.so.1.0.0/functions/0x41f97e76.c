// 功能：从工作队列取出任务：获取信号量后在互斥锁保护下弹出 deque 前端 WorkItem 的 QSharedPointer，必要时回收空块并返回该任务。
// 名称：dequeueWork
// 地址：0x41f97e76
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::WorkQueue::dequeueWork() */

void spappframework::WorkQueue::dequeueWork(void)

{
  undefined4 *in_r0;
  int iVar1;
  QSharedPointer<spappframework::WorkItem> *this;
  int in_r1;
  undefined4 in_r2;
  int in_r3;
  undefined4 uVar2;
  Autolock aAStack_1c [4];
  undefined4 local_18;
  int local_14;

  local_18 = in_r2;
  local_14 = in_r3;
  QSemaphore::acquire(in_r1 + 0x28);
  *in_r0 = 0;
  in_r0[1] = 0;
  Autolock::Autolock(aAStack_1c,(Mutex *)(in_r1 + 0x2c));
  iVar1 = std::operator-((_Deque_iterator *)(in_r1 + 0x18),(_Deque_iterator *)(in_r1 + 8));
  if (iVar1 != 0) {
    local_18 = **(undefined4 **)(in_r1 + 8);
    local_14 = (*(undefined4 **)(in_r1 + 8))[1];
    if (local_14 != 0) {
      FUN_41f97dd6(&local_14);
    }
    iVar1 = in_r0[1];
    in_r0[1] = local_14;
    uVar2 = *in_r0;
    *in_r0 = local_18;
    local_18 = uVar2;
    local_14 = iVar1;
    QSharedPointer<spappframework::WorkItem>::~QSharedPointer
              ((QSharedPointer<spappframework::WorkItem> *)&local_18);
    this = *(QSharedPointer<spappframework::WorkItem> **)(in_r1 + 8);
    if (this == (QSharedPointer<spappframework::WorkItem> *)(*(int *)(in_r1 + 0x10) + -8)) {
      QSharedPointer<spappframework::WorkItem>::~QSharedPointer(this);
      operator_delete(*(void **)(in_r1 + 0xc));
      iVar1 = *(int *)(in_r1 + 0x14);
      *(int *)(in_r1 + 0x14) = iVar1 + 4;
      iVar1 = *(int *)(iVar1 + 4);
      *(int *)(in_r1 + 0x10) = iVar1 + 0x200;
      *(int *)(in_r1 + 0xc) = iVar1;
    }
    else {
      QSharedPointer<spappframework::WorkItem>::~QSharedPointer(this);
      iVar1 = *(int *)(in_r1 + 8) + 8;
    }
    *(int *)(in_r1 + 8) = iVar1;
  }
  Autolock::~Autolock(aAStack_1c);
  return;
}
