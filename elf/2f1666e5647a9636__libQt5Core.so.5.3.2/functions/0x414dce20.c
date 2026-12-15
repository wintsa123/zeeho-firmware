// 功能：实现 insertResultItemIfValid：设置、写入或发送数据；调用 QtPrivate::ResultStoreBase::insertResultItemIfValid、FUN_414dd0cc、syncResultCount，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：insertResultItemIfValid
// 地址：0x414dce20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::insertResultItemIfValid(int, QtPrivate::ResultItem&) */

void __thiscall
QtPrivate::ResultStoreBase::insertResultItemIfValid
          (ResultStoreBase *this,int param_1,ResultItem *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;
  ResultItem *pRStack_10;

  if (*(int *)(param_2 + 4) == 0) {
    iVar3 = *(int *)param_2;
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    *(int *)(this + 0x18) = iVar3 + *(int *)(this + 0x18);
  }
  else {
    local_14 = param_1;
    pRStack_10 = param_2;
    puVar1 = (undefined4 *)FUN_414dd0cc(this + 4,&local_14,param_2,*(int *)(param_2 + 4),this);
    uVar2 = *(undefined4 *)(param_2 + 4);
    *puVar1 = *(undefined4 *)param_2;
    puVar1[1] = uVar2;
    syncResultCount(this);
  }
  return;
}
