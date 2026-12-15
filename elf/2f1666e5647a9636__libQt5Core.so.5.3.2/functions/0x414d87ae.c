// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d8e5e、FUN_414d85ec、QAbstractAnimation::setCurrentTime、FUN_414d8e6e、FUN_414d8584，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_414d87ae
// 地址：0x414d87ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d87ae(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  QAbstractAnimation *pQVar3;

  if (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x70)) {
    for (iVar2 = *(int *)(param_1 + 0x68); -1 < iVar2; iVar2 = iVar2 + -1) {
      puVar1 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60,iVar2);
      pQVar3 = (QAbstractAnimation *)*puVar1;
      FUN_414d85ec(param_1,iVar2,1);
      QAbstractAnimation::setCurrentTime(pQVar3,0);
    }
    iVar2 = FUN_414d8e6e(param_1 + 0x60);
    if (iVar2 == 1) {
      FUN_414d8584(param_1,0);
    }
    else {
      FUN_414d85ec(param_1,(*(int *)(*(int *)(param_1 + 0x60) + 0xc) -
                           *(int *)(*(int *)(param_1 + 0x60) + 8)) + -1,1);
    }
  }
  for (iVar2 = *(int *)(param_1 + 0x68); *param_2 < iVar2; iVar2 = iVar2 + -1) {
    puVar1 = (undefined4 *)FUN_414d8e5e(param_1 + 0x60,iVar2);
    pQVar3 = (QAbstractAnimation *)*puVar1;
    FUN_414d85ec(param_1,iVar2,1);
    QAbstractAnimation::setCurrentTime(pQVar3,0);
  }
  return;
}
