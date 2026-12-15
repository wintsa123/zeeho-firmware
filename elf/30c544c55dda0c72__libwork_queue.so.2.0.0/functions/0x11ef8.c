// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 service_utils::AccWorkQueue::shutdown、AccSemaphore::up、AccThread::join、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：shutdown
// 地址：0x11ef8
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

/* service_utils::AccWorkQueue::shutdown() */

void __thiscall service_utils::AccWorkQueue::shutdown(AccWorkQueue *this)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  this[0x5c] = (AccWorkQueue)0x1;
  for (iVar3 = 0; iVar3 < *(int *)(this + 0x54); iVar3 = iVar3 + 1) {
    AccSemaphore::up((AccSemaphore *)(this + 0x28));
  }
  for (iVar3 = 0; iVar2 = *(int *)(this + 0x50), iVar3 < *(int *)(this + 0x54); iVar3 = iVar3 + 1) {
    AccThread::join((AccThread *)(iVar3 * 0x14 + iVar2));
  }
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + -4) * 0x14 + iVar2;
    while (*(int *)(this + 0x50) != iVar2) {
      puVar1 = (undefined4 *)(iVar2 + -0x14);
      iVar2 = iVar2 + -0x14;
      (**(code **)*puVar1)(iVar2);
    }
    operator_delete__((void *)(iVar2 + -8),*(int *)(iVar2 + -4) * 0x14 + 8);
  }
  *(undefined4 *)(this + 0x50) = 0;
  return;
}
