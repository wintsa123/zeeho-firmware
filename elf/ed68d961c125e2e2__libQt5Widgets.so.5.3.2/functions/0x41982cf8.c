// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41982cf8
// 地址：0x41982cf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41982cf8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;

  iVar4 = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar6 = *(int *)(iVar4 + 4);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  iVar5 = *(int *)(param_1 + 0xc);
  for (iVar2 = 0; fVar11 = *(float *)(param_1 + 0x18), iVar2 < iVar6; iVar2 = iVar2 + 1) {
    iVar3 = *(int *)(iVar4 + iVar2 * 4 + *(int *)(iVar4 + 0xc));
    iVar1 = *(int *)(iVar3 + 0xc);
    fVar9 = *(float *)(iVar3 + 0x18);
    fVar8 = *(float *)(iVar3 + 0x1c);
    fVar10 = *(float *)(iVar3 + 0x24);
    if (iVar1 == iVar5) {
      iVar1 = *(int *)(iVar3 + 0x10);
      fVar7 = *(float *)(iVar3 + 0x14);
      *(float *)(param_1 + 0x18) = fVar9 + fVar11;
      fVar11 = *(float *)(iVar3 + 0x20);
      *(float *)(param_1 + 0x14) = fVar7 + *(float *)(param_1 + 0x14);
      *(float *)(param_1 + 0x20) = fVar11 + *(float *)(param_1 + 0x20);
      *(float *)(param_1 + 0x1c) = fVar8 + *(float *)(param_1 + 0x1c);
      *(float *)(param_1 + 0x24) = fVar10 + *(float *)(param_1 + 0x24);
    }
    else {
      *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) - fVar8;
      *(float *)(param_1 + 0x18) = fVar11 - fVar9;
      fVar11 = *(float *)(iVar3 + 0x14);
      *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - fVar10;
      fVar8 = *(float *)(iVar3 + 0x20);
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - fVar11;
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - fVar8;
    }
    iVar5 = iVar1;
  }
  *(float *)(param_1 + 0x28) = fVar11;
  *(float *)(param_1 + 0x2c) = fVar11;
  *(float *)(param_1 + 0x30) = fVar11;
  return;
}
