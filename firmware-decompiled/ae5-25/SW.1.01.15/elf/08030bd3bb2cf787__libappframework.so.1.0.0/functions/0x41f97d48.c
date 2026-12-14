// 功能：关闭工作队列：置停止标志，多次 release 信号量唤醒所有工作线程，逐个 join 后逆序析构并释放线程数组。
// 名称：shutdown
// 地址：0x41f97d48
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::WorkQueue::shutdown() */

void __thiscall spappframework::WorkQueue::shutdown(WorkQueue *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  this[0x50] = (WorkQueue)0x1;
  for (iVar3 = 0; iVar3 < *(int *)(this + 0x48); iVar3 = iVar3 + 1) {
    QSemaphore::release((int)(this + 0x28));
  }
  for (iVar3 = 0; iVar2 = *(int *)(this + 0x44), iVar3 < *(int *)(this + 0x48); iVar3 = iVar3 + 1) {
    Thread::join((Thread *)(iVar3 * 0x14 + iVar2));
  }
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + -4) * 0x14 + iVar2;
    while (*(int *)(this + 0x44) != iVar2) {
      puVar1 = (undefined4 *)(iVar2 + -0x14);
      iVar2 = iVar2 + -0x14;
      (**(code **)*puVar1)(iVar2);
    }
    operator_delete__((void *)(iVar2 + -8),*(int *)(iVar2 + -4) * 0x14 + 8);
  }
  *(undefined4 *)(this + 0x44) = 0;
  return;
}
