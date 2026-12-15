// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187a704、FUN_4187c9e4、FUN_41878700、FUN_4187ca14、FUN_41878336，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4187ca50
// 地址：0x4187ca50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187ca50(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar4 = *(int *)(param_1 + 0x70);
  if (param_3 < *(int *)(param_1 + 0x74)) {
    param_3 = *(int *)(param_1 + 0x74);
  }
  if (param_2 < iVar4) {
    param_2 = iVar4;
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x78) + 4);
  iVar2 = param_1;
  iVar8 = param_3;
  if (iVar3 < param_2) {
    iVar7 = param_1 + 0x78;
    iVar6 = *(int *)(param_1 + 0x70) * 2;
    if (iVar6 < param_2) {
      iVar6 = param_2;
    }
    FUN_4187a704(iVar7,iVar6,iVar3,iVar4,param_1,param_3,param_3);
    FUN_4187c9e4(param_1 + 0x84,iVar6);
    FUN_4187c9e4(param_1 + 0x8c,iVar6);
    for (iVar4 = *(int *)(param_1 + 0x70); iVar4 < iVar6; iVar4 = iVar4 + 1) {
      puVar1 = (undefined4 *)FUN_41878700(iVar7,iVar4);
      puVar1[2] = 0x7ffff;
      puVar1[3] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined2 *)(puVar1 + 4) = 0x100;
      puVar1[5] = 0;
      iVar3 = FUN_41878700(iVar7,iVar4);
      *(undefined4 *)(iVar3 + 8) = 0;
      iVar3 = FUN_41878700(iVar7,iVar4);
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      iVar3 = FUN_41878700(iVar7,iVar4);
      *(undefined4 *)(iVar3 + 0x20) = 0;
      puVar1 = (undefined4 *)FUN_4187ca14(param_1 + 0x84,iVar4);
      *puVar1 = 0;
      puVar1 = (undefined4 *)FUN_4187ca14(param_1 + 0x8c,iVar4);
      *puVar1 = 0;
    }
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x7c) + 4);
  if (iVar4 < param_3) {
    iVar6 = param_1 + 0x7c;
    iVar3 = *(int *)(param_1 + 0x74) * 2;
    if (iVar3 < param_3) {
      iVar3 = param_3;
    }
    FUN_4187a704(iVar6,iVar3,iVar4,param_3,iVar2,param_3,iVar8);
    FUN_4187c9e4(param_1 + 0x88,iVar3);
    FUN_4187c9e4(param_1 + 0x90,iVar3);
    for (iVar4 = *(int *)(param_1 + 0x74); iVar4 < iVar3; iVar4 = iVar4 + 1) {
      puVar1 = (undefined4 *)FUN_41878700(iVar6,iVar4);
      puVar1[2] = 0x7ffff;
      puVar1[3] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined2 *)(puVar1 + 4) = 0x100;
      puVar1[5] = 0;
      iVar2 = FUN_41878700(iVar6,iVar4);
      *(undefined4 *)(iVar2 + 8) = 0;
      iVar2 = FUN_41878700(iVar6,iVar4);
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      iVar2 = FUN_41878700(iVar6,iVar4);
      *(undefined4 *)(iVar2 + 0x20) = 0;
      puVar1 = (undefined4 *)FUN_4187ca14(param_1 + 0x88,iVar4);
      *puVar1 = 0;
      puVar1 = (undefined4 *)FUN_4187ca14(param_1 + 0x90,iVar4);
      *puVar1 = 0;
    }
  }
  piVar5 = *(int **)(param_1 + 0x80);
  if ((piVar5 != (int *)0x0) && (*(int *)(*piVar5 + 4) < param_2)) {
    FUN_41878336(piVar5);
    operator_delete(piVar5);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  }
  *(int *)(param_1 + 0x70) = param_2;
  *(int *)(param_1 + 0x74) = param_3;
  return;
}
