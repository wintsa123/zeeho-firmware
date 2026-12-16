// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029a18、FUN_000a899c，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a9e0
// 地址：0x2a9e0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002a9e0(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined2 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int aiStack_a8 [7];
  int local_8c [9];
  int local_68 [10];
  int aiStack_40 [7];
  int local_24 [2];

  piVar9 = local_8c + 2;
  FUN_00029a18(param_1,aiStack_a8,1);
  FUN_00029a18(param_1,piVar9,2);
  piVar5 = local_68 + 1;
  piVar7 = local_8c + 1;
  do {
    piVar8 = piVar7 + -1;
    iVar2 = *piVar5;
    iVar10 = piVar5[-1];
    *piVar7 = *piVar8 + *piVar7;
    *piVar5 = iVar2 - iVar10;
    piVar5 = piVar5 + -1;
    piVar7 = piVar8;
  } while (piVar8 != aiStack_a8);
  piVar5 = local_68 + 2;
  piVar7 = local_24 + 1;
  piVar3 = piVar5;
  do {
    piVar8 = piVar8 + 1;
    iVar10 = *piVar8;
    piVar9 = piVar9 + 1;
    iVar2 = *piVar9;
    piVar4 = piVar3 + 1;
    *piVar3 = (iVar10 >> 1) + (iVar2 >> 1);
    piVar7 = piVar7 + -1;
    *piVar7 = (iVar10 >> 1) - (iVar2 >> 1);
    piVar3 = piVar4;
  } while (piVar4 != aiStack_40);
  uVar1 = FUN_000a899c(piVar5,0x10);
  puVar6 = (undefined2 *)(param_2 + -2);
  do {
    puVar6 = puVar6 + 1;
    *puVar6 = (short)((uint)(*piVar5 << (uVar1 & 0xff)) >> 0x10);
    piVar5 = piVar5 + 1;
  } while ((undefined2 *)(param_2 + 0x1e) != puVar6);
  *param_3 = 8 - uVar1;
  return;
}
