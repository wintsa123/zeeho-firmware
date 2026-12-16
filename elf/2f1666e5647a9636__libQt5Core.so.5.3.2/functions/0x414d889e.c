// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d8e6e、FUN_414d8e5e、FUN_414d85ec、FUN_414d8656、QAbstractAnimation::setCurrentTime，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d889e
// 地址：0x414d889e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d889e(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  QAbstractAnimation *pQVar4;

  if (*(int *)(param_1 + 0x70) < *(int *)(param_1 + 0x54)) {
    for (iVar3 = *(int *)(param_1 + 0x68); iVar1 = FUN_414d8e6e(param_1 + 0x60), iVar3 < iVar1;
        iVar3 = iVar3 + 1) {
      puVar2 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60,iVar3);
      pQVar4 = (QAbstractAnimation *)*puVar2;
      FUN_414d85ec(param_1,iVar3,1);
      iVar1 = FUN_414d8656(param_1,iVar3);
      QAbstractAnimation::setCurrentTime(pQVar4,iVar1);
    }
    if (iVar1 == 1) {
      FUN_414d8584(param_1,0);
    }
    else {
      FUN_414d85ec(param_1,0,1);
    }
  }
  for (iVar3 = *(int *)(param_1 + 0x68); iVar3 < *param_2; iVar3 = iVar3 + 1) {
    puVar2 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60,iVar3);
    pQVar4 = (QAbstractAnimation *)*puVar2;
    FUN_414d85ec(param_1,iVar3,1);
    iVar1 = FUN_414d8656(param_1,iVar3);
    QAbstractAnimation::setCurrentTime(pQVar4,iVar1);
  }
  return;
}
