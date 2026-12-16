// 功能：实现 waitForResume：执行同步、等待或加解锁操作；调用 QFutureInterfaceBase::waitForResume、FUN_414de02c、QThreadPool::globalInstance、QThreadPool::releaseThread、QWaitCondition::wait，根据条件分支处理，返回处理结果。
// 名称：waitForResume
// 地址：0x414dd2b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::waitForResume() */

void QFutureInterfaceBase::waitForResume(void)

{
  int in_r0;
  int iVar1;
  undefined1 auStack_14 [4];

  if ((*(uint *)(*(int *)(in_r0 + 4) + 0x20) & 0x18) == 0x10) {
    FUN_414de02c(auStack_14,*(int *)(in_r0 + 4) + 8);
    if ((*(uint *)(*(int *)(in_r0 + 4) + 0x20) & 0x18) == 0x10) {
      iVar1 = QThreadPool::globalInstance();
      if (iVar1 != 0) {
        QThreadPool::releaseThread();
      }
      QWaitCondition::wait
                ((QWaitCondition *)(*(int *)(in_r0 + 4) + 0x38),(QMutex *)(*(int *)(in_r0 + 4) + 8),
                 0xffffffff);
      if (iVar1 != 0) {
        QThreadPool::reserveThread();
      }
    }
    FUN_414dd1d8(auStack_14);
  }
  return;
}
