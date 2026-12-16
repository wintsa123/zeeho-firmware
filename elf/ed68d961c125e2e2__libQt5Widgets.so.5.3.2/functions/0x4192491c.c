// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBasicTimer::stop、QPersistentModelIndex::operator_cast_to_QModelIndex_、QRect::intersects，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192491c
// 地址：0x4192491c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192491c(int param_1)

{
  QModelIndex *pQVar1;
  int iVar2;
  QPersistentModelIndex *this;
  int *piVar3;
  code *pcVar4;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;

  QBasicTimer::stop();
  piVar3 = *(int **)(param_1 + 0x18c);
  this = (QPersistentModelIndex *)(param_1 + 0x1f0);
  pcVar4 = *(code **)(*piVar3 + 0x94);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
  iVar2 = (*pcVar4)(piVar3,pQVar1);
  if (iVar2 != 0) {
    piVar3 = *(int **)(param_1 + 0x18c);
    pcVar4 = *(code **)(*piVar3 + 0x3c);
    pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
    iVar2 = (*pcVar4)(piVar3,pQVar1);
    piVar3 = *(int **)(param_1 + 0x18c);
    if (iVar2 + -1 < 0) {
      pcVar4 = *(code **)(*piVar3 + 0x90);
      pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      (*pcVar4)(piVar3,pQVar1);
    }
    else {
      pcVar4 = *(code **)(*piVar3 + 0x30);
      pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
      (*pcVar4)(auStack_48,piVar3,iVar2 + -1,0,pQVar1);
      (**(code **)(**(int **)(param_1 + 4) + 0xe4))(auStack_38,*(int **)(param_1 + 4),auStack_48);
      iVar2 = *(int *)(*(int *)(param_1 + 0x150) + 0x14);
      local_20 = *(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10);
      iStack_1c = *(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14);
      local_28 = 0;
      uStack_24 = 0;
      iVar2 = QRect::intersects((QRect *)&local_28);
      if (iVar2 != 0) {
        piVar3 = *(int **)(param_1 + 0x18c);
        pcVar4 = *(code **)(*piVar3 + 0x90);
        pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_(this);
        (*pcVar4)(piVar3,pQVar1);
      }
    }
  }
  return;
}
