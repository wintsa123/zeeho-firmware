// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、QEvent::QEvent、FUN_414d7b82，操作全局量 DAT_41782b98，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414de764
// 地址：0x414de764
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_414de764(int param_1)

{
  QEvent *pQVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  pQVar1 = operator_new(0x1c);
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  QEvent::QEvent(pQVar1,0xb4);
  piVar2 = *(int **)(param_1 + 0x18);
  *(undefined4 *)(pQVar1 + 0xc) = uVar6;
  *(undefined4 *)(pQVar1 + 0x10) = uVar5;
  *(undefined4 *)(pQVar1 + 0x14) = uVar4;
  *(undefined **)pQVar1 = &DAT_41782b98;
  iVar3 = *piVar2;
  *(int **)(pQVar1 + 0x18) = piVar2;
  if (1 < iVar3 + 1U) {
    FUN_414d7b82();
  }
  return pQVar1;
}
