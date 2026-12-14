// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 OALWorkQueue::shutdown、Semaphore::up、OALThread::join、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：shutdown
// 地址：0x58562
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::shutdown() */

void __thiscall OALWorkQueue::shutdown(OALWorkQueue *this)

{
  undefined4 *puVar1;
  int local_18;
  int local_14;

  this[0x6c] = (OALWorkQueue)0x1;
  for (local_14 = 0; local_14 < *(int *)(this + 0x54); local_14 = local_14 + 1) {
    Semaphore::up((Semaphore *)(this + 0x28));
  }
  for (local_18 = 0; local_18 < *(int *)(this + 0x54); local_18 = local_18 + 1) {
    OALThread::join((OALThread *)(local_18 * 0x14 + *(int *)(this + 0x50)));
  }
  if (*(int *)(this + 0x50) != 0) {
    puVar1 = (undefined4 *)(*(int *)(this + 0x50) + *(int *)(*(int *)(this + 0x50) + -4) * 0x14);
    while (puVar1 != *(undefined4 **)(this + 0x50)) {
      puVar1 = puVar1 + -5;
      (**(code **)*puVar1)(puVar1);
    }
    operator_delete__((void *)(*(int *)(this + 0x50) + -8));
  }
  *(undefined4 *)(this + 0x50) = 0;
  return;
}
