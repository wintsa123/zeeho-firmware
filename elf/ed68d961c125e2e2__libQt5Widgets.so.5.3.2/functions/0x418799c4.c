// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFormLayout::rowWrapPolicy、FUN_41878d8e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418799c4
// 地址：0x418799c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418799c4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar6 = *(int *)(*(int *)(param_1 + 0x7c) + 4);
  iVar1 = QFormLayout::rowWrapPolicy();
  iVar8 = 0;
  for (iVar9 = 0; iVar9 < iVar6 / 2; iVar9 = iVar9 + 1) {
    piVar2 = (int *)FUN_41878d8e(param_1 + 0x7c,iVar9,0);
    iVar7 = *piVar2;
    piVar2 = (int *)FUN_41878d8e(param_1 + 0x7c,iVar9,1);
    iVar5 = *piVar2;
    if (iVar7 != 0) {
      if ((iVar5 == 0) || (*(char *)(iVar7 + 0x28) == '\0')) {
        uVar4 = *(undefined4 *)(iVar7 + 0x10);
      }
      else {
        uVar4 = *(undefined4 *)(param_1 + 0xc4);
      }
      *(undefined4 *)(iVar7 + 0x30) = 0;
      *(undefined4 *)(iVar7 + 0x34) = uVar4;
    }
    if (iVar5 != 0) {
      iVar3 = (param_2 - *(int *)(param_1 + 0xc4)) - *(int *)(iVar5 + 0x20);
      if ((*(char *)(iVar5 + 0x28) == '\0') &&
         ((iVar1 == 2 ||
          (((iVar7 == 0 && (*(char *)(iVar5 + 4) != '\0')) || (iVar3 < *(int *)(iVar5 + 0x10)))))))
      {
        *(undefined4 *)(iVar5 + 0x30) = 0;
        *(int *)(iVar5 + 0x34) = param_2;
      }
      else {
        *(int *)(iVar5 + 0x34) = iVar3;
        *(int *)(iVar5 + 0x30) = param_2 - iVar3;
      }
      if (iVar8 < *(int *)(iVar5 + 0x18)) {
        iVar8 = *(int *)(iVar5 + 0x18);
      }
    }
  }
  *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xc4) + iVar8;
  return;
}
