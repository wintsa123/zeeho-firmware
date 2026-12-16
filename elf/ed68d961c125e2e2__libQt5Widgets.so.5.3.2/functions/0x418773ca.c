// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qGeomCalc、FUN_4187835a、FUN_418782d6、FUN_41878306，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418773ca
// 地址：0x418773ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418773ca(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  iVar8 = *(int *)(*(int *)(param_1 + 0x74) + 4);
  if (*(uint *)(param_1 + 0xb4) < 2) {
    qGeomCalc((QVector *)(param_1 + 0x74),0,iVar8,0,param_2,-1);
    iVar6 = 0;
    iVar7 = 0;
    iVar5 = 0;
    while (iVar7 < iVar8) {
      puVar1 = (undefined4 *)FUN_4187835a(param_1 + 0x70,iVar7);
      iVar3 = iVar7 * 0x24;
      iVar7 = iVar7 + 1;
      uVar9 = *puVar1;
      iVar2 = FUN_418782d6(uVar9,*(undefined4 *)
                                  (*(int *)(param_1 + 0x74) + iVar3 +
                                   *(int *)(*(int *)(param_1 + 0x74) + 0xc) + 0x20));
      if (iVar6 < iVar2) {
        iVar6 = iVar2;
      }
      iVar2 = FUN_41878306(uVar9,*(undefined4 *)
                                  (iVar3 + *(int *)(param_1 + 0x74) +
                                   *(int *)(*(int *)(param_1 + 0x74) + 0xc) + 0x20));
      if (iVar5 < iVar2) {
        iVar5 = iVar2;
      }
    }
  }
  else {
    iVar5 = 0;
    iVar6 = 0;
    for (iVar7 = 0; iVar7 < iVar8; iVar7 = iVar7 + 1) {
      puVar1 = (undefined4 *)FUN_4187835a(param_1 + 0x70,iVar7);
      iVar4 = *(int *)(iVar7 * 0x24 + *(int *)(param_1 + 0x74) +
                       *(int *)(*(int *)(param_1 + 0x74) + 0xc) + 0x14);
      uVar9 = *puVar1;
      iVar2 = FUN_418782d6(uVar9,param_2);
      iVar3 = FUN_41878306(uVar9,param_2);
      iVar6 = iVar6 + iVar2 + iVar4;
      iVar5 = iVar5 + iVar3 + iVar4;
    }
  }
  *(int *)(param_1 + 0x78) = param_2;
  *(int *)(param_1 + 0x7c) = iVar6;
  *(int *)(param_1 + 0x80) = iVar5;
  return;
}
