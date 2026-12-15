// 功能：实现 syncPendingResults：执行同步、等待或加解锁操作；调用 QtPrivate::ResultStoreBase::syncPendingResults、FUN_414dd1c0、FUN_414dd082、insertResultItemIfValid、FUN_414dd13c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：syncPendingResults
// 地址：0x414dce58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::syncPendingResults() */

void QtPrivate::ResultStoreBase::syncPendingResults(void)

{
  ResultStoreBase *in_r0;
  int iVar1;
  undefined4 in_r1;
  int iVar2;
  ResultStoreBase *pRVar3;
  ResultStoreBase *local_20;
  undefined4 uStack_1c;

  pRVar3 = in_r0 + 0x14;
  local_20 = in_r0;
  uStack_1c = in_r1;
  iVar1 = FUN_414dd1c0(pRVar3);
  while( true ) {
    FUN_414dd082(pRVar3);
    if (iVar1 == *(int *)(in_r0 + 0x14) + 8) {
      return;
    }
    iVar2 = *(int *)(in_r0 + 0xc) + *(int *)(in_r0 + 0x18);
    if (iVar2 != *(int *)(iVar1 + 0xc)) break;
    local_20 = *(ResultStoreBase **)(iVar1 + 0x10);
    uStack_1c = *(undefined4 *)(iVar1 + 0x14);
    insertResultItemIfValid(in_r0,iVar2 - *(int *)(in_r0 + 0x18),(ResultItem *)&local_20);
    FUN_414dd13c(pRVar3,iVar1);
    iVar1 = FUN_414dd1c0(pRVar3);
  }
  return;
}
