// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、FUN_001714bc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00114ef8
// 地址：0x114ef8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 * FUN_00114ef8(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *pcVar8;

  iVar2 = (*(code *)param_1[2])(param_2);
  piVar5 = param_1 + 0xe;
  do {
    ExclusiveAccess(piVar5);
    bVar1 = (bool)hasExclusiveAccess(piVar5);
  } while (!bVar1);
  *piVar5 = *piVar5 + 1;
  iVar3 = param_1[6];
  *param_3 = iVar2;
  FUN_001714bc(iVar2,iVar3);
  uVar4 = extraout_r1;
  if (extraout_r1 < (uint)param_1[5]) {
    FUN_001714bc(iVar2,param_1[4]);
    uVar4 = extraout_r1_00;
  }
  pcVar8 = (code *)param_1[1];
  puVar7 = (undefined4 *)(*param_1 + uVar4 * 4);
  puVar6 = *(undefined4 **)(*param_1 + uVar4 * 4);
  if (puVar6 != (undefined4 *)0x0) {
    piVar5 = param_1 + 0x16;
    param_1 = param_1 + 0xf;
    do {
      do {
        ExclusiveAccess(piVar5);
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = *piVar5 + 1;
      if (puVar6[2] == iVar2) {
        do {
          ExclusiveAccess(param_1);
          bVar1 = (bool)hasExclusiveAccess(param_1);
        } while (!bVar1);
        *param_1 = *param_1 + 1;
        iVar3 = (*pcVar8)(*puVar6,param_2);
        if (iVar3 == 0) {
          return puVar7;
        }
      }
      puVar7 = puVar6 + 1;
      puVar6 = (undefined4 *)puVar6[1];
    } while (puVar6 != (undefined4 *)0x0);
  }
  return puVar7;
}
