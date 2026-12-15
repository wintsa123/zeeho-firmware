// 功能：实现 waitForResult：执行同步、等待或加解锁操作；调用 QFutureInterfaceBase::waitForResult、QtPrivate::ExceptionStore::throwPossibleException、FUN_414de02c、FUN_414dd1d8、QThreadPool::globalInstance，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：waitForResult
// 地址：0x414dd3de
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFutureInterfaceBase::waitForResult(int) */

void __thiscall QFutureInterfaceBase::waitForResult(QFutureInterfaceBase *this,int param_1)

{
  int iVar1;
  int iStack_14;

  iStack_14 = param_1;
  QtPrivate::ExceptionStore::throwPossibleException((ExceptionStore *)(*(int *)(this + 4) + 0x60));
  FUN_414de02c(&iStack_14,*(int *)(this + 4) + 8);
  if (*(int *)(*(int *)(this + 4) + 0x20) << 0x1f < 0) {
    FUN_414dd1d8(&iStack_14);
    iVar1 = QThreadPool::globalInstance();
    QThreadPoolPrivate::stealRunnable
              (*(QThreadPoolPrivate **)(iVar1 + 4),*(QRunnable **)(*(int *)(this + 4) + 0x68));
    FUN_414dd1ec(&iStack_14);
    if (*(int *)(*(int *)(this + 4) + 0x20) << 0x1f < 0) {
      while (*(int *)(*(int *)(this + 4) + 0x20) << 0x1f < 0) {
        iVar1 = QtPrivate::ResultStoreBase::contains(*(int *)(this + 4) + 0x3c);
        if (iVar1 != 0) break;
        QWaitCondition::wait
                  ((QWaitCondition *)(*(int *)(this + 4) + 0xc),(QMutex *)(*(int *)(this + 4) + 8),
                   0xffffffff);
      }
      QtPrivate::ExceptionStore::throwPossibleException
                ((ExceptionStore *)(*(int *)(this + 4) + 0x60));
    }
  }
  FUN_414dd1d8(&iStack_14);
  return;
}
