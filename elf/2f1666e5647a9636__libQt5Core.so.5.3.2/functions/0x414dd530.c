// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QtPrivate::ResultStoreBase::hasNextResult、QWaitCondition::wait，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414dd530
// 地址：0x414dd530
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414dd530(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = QtPrivate::ResultStoreBase::hasNextResult();
  if (iVar1 == 0) {
    while ((*(int *)(param_1 + 0x20) << 0x1f < 0 &&
           (iVar2 = QtPrivate::ResultStoreBase::hasNextResult(), iVar2 == 0))) {
      QWaitCondition::wait((QWaitCondition *)(param_1 + 0xc),(QMutex *)(param_1 + 8),0xffffffff);
    }
    if (-1 < *(int *)(param_1 + 0x20) << 0x1c) {
      iVar1 = QtPrivate::ResultStoreBase::hasNextResult();
      return iVar1;
    }
  }
  return iVar1;
}
