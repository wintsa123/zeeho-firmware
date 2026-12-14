// 功能：向工作队列投递任务：加锁后将 WorkItem 的 QSharedPointer 压入 deque 尾部，按需扩展节点块或数据数组，最后释放信号量唤醒工作线程。
// 名称：queueWork
// 地址：0x41f97f5c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::WorkQueue::queueWork(QSharedPointer<spappframework::WorkItem> const&) */

void spappframework::WorkQueue::queueWork(QSharedPointer *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  int *__dest;
  undefined4 *in_r1;
  int *__src;
  void *__src_00;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *__dest_00;
  int iVar7;
  uint uVar8;
  Autolock aAStack_2c [8];

  Autolock::Autolock(aAStack_2c,(Mutex *)(param_1 + 0x2c));
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar1 != (undefined4 *)(*(int *)(param_1 + 0x20) + -8)) {
    *puVar1 = *in_r1;
    iVar3 = in_r1[1];
    puVar1[1] = iVar3;
    if (iVar3 != 0) {
      FUN_41f97dd6(puVar1 + 1);
    }
    iVar3 = *(int *)(param_1 + 0x18) + 8;
    goto LAB_41f97f90;
  }
  iVar3 = std::operator-((_Deque_iterator *)(param_1 + 0x18),(_Deque_iterator *)(param_1 + 8));
  if (iVar3 == 0xfffffff) {
    std::__throw_length_error("cannot create std::deque larger than max_size()");
    Autolock::~Autolock(aAStack_2c);
    __cxa_end_cleanup();
  }
  iVar3 = *(int *)(param_1 + 0x24);
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 - (iVar3 - *(int *)param_1 >> 2) < 2) {
    __src = *(int **)(param_1 + 0x14);
    iVar7 = iVar3 - (int)__src;
    iVar6 = (iVar7 >> 2) + 2;
    if ((uint)(iVar6 * 2) < uVar4) {
      piVar5 = (int *)(iVar3 + 4);
      __dest_00 = (int *)(*(int *)param_1 + (uVar4 - iVar6 >> 1) * 4);
      if (__dest_00 < __src) {
        if (__src != piVar5) {
          __dest = __dest_00;
          goto LAB_41f98006;
        }
      }
      else if (__src != piVar5) {
        __dest = (int *)(((iVar7 + 4) - ((int)piVar5 - (int)__src)) + (int)__dest_00);
LAB_41f98006:
        memmove(__dest,__src,(int)piVar5 - (int)__src);
      }
    }
    else {
      uVar8 = uVar4 * 2 + 2;
      if (uVar4 == 0) {
        uVar8 = 3;
      }
      if (0x1fffffff < uVar8) {
        std::__throw_bad_alloc();
      }
      pvVar2 = operator_new(uVar8 << 2);
      __src_00 = *(void **)(param_1 + 0x14);
      __dest_00 = (int *)((int)pvVar2 + (uVar8 - iVar6 >> 1) * 4);
      if (__src_00 != (void *)(*(int *)(param_1 + 0x24) + 4)) {
        memmove(__dest_00,__src_00,(*(int *)(param_1 + 0x24) + 4) - (int)__src_00);
      }
      operator_delete(*(void **)param_1);
      *(void **)param_1 = pvVar2;
      *(uint *)(param_1 + 4) = uVar8;
    }
    iVar3 = *__dest_00;
    *(int **)(param_1 + 0x14) = __dest_00;
    *(int *)(param_1 + 0xc) = iVar3;
    *(int *)(param_1 + 0x10) = iVar3 + 0x200;
    *(int *)(param_1 + 0x24) = (int)__dest_00 + iVar7;
    iVar3 = *(int *)((int)__dest_00 + iVar7);
    *(int *)(param_1 + 0x1c) = iVar3;
    *(int *)(param_1 + 0x20) = iVar3 + 0x200;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  pvVar2 = operator_new(0x200);
  *(void **)(iVar3 + 4) = pvVar2;
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  *puVar1 = *in_r1;
  iVar3 = in_r1[1];
  puVar1[1] = iVar3;
  if (iVar3 != 0) {
    FUN_41f97dd6(puVar1 + 1);
  }
  iVar3 = *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x24) = iVar3 + 4;
  iVar3 = *(int *)(iVar3 + 4);
  *(int *)(param_1 + 0x20) = iVar3 + 0x200;
  *(int *)(param_1 + 0x1c) = iVar3;
LAB_41f97f90:
  *(int *)(param_1 + 0x18) = iVar3;
  Autolock::~Autolock(aAStack_2c);
  QSemaphore::release((int)(param_1 + 0x28));
  return;
}
