// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00031c48、FUN_00030fde，操作全局量 LAB_000150a0、LAB_000150b8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014f62
// 地址：0x14f62
// 组件：mdnsd
// 反编译器：Ghidra 12.2

bool FUN_00014f62(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;

  if ((*(byte *)(param_2 + 1) & 0x32) == 0) {
    return false;
  }
  if (param_2[0xe] != 0) {
    return false;
  }
  for (piVar3 = *(int **)(param_1 + 0x2164); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (((((*(short *)((int)piVar3 + 6) == *(short *)(param_3 + 6)) &&
          (*(short *)(piVar3 + 2) == *(short *)(param_3 + 8))) &&
         (piVar3[5] == *(int *)(param_3 + 0x14))) &&
        ((*(short *)(piVar3 + 4) == *(short *)(param_3 + 0x10) &&
         (piVar3[6] == *(int *)(param_3 + 0x18))))) &&
       ((iVar1 = FUN_00031c48(piVar3 + 1,*(int *)(param_3 + 0x24) + 4,0x30fdf), iVar1 != 0 &&
        (iVar1 = FUN_00030fde(piVar3[8],*(undefined4 *)(param_3 + 0x20)), iVar1 != 0)))) {
      piVar2 = piVar3;
      do {
        puVar4 = piVar2;
        piVar2 = (int *)puVar4[0xe];
      } while (piVar2 != (undefined4 *)0x0);
      if (param_2 == puVar4) {
        return false;
      }
    }
  }
  for (piVar3 = *(int **)(param_1 + 0x2168); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if ((((*(short *)((int)piVar3 + 6) == *(short *)(param_3 + 6)) &&
         (*(short *)(piVar3 + 2) == *(short *)(param_3 + 8))) &&
        ((piVar3[5] == *(int *)(param_3 + 0x14) &&
         (((*(short *)(piVar3 + 4) == *(short *)(param_3 + 0x10) &&
           (piVar3[6] == *(int *)(param_3 + 0x18))) &&
          (iVar1 = FUN_00031c48(piVar3 + 1,*(int *)(param_3 + 0x24) + 4,0x30fdf), iVar1 != 0))))))
       && (iVar1 = FUN_00030fde(piVar3[8],*(undefined4 *)(param_3 + 0x20)), iVar1 != 0)) {
      piVar2 = piVar3;
      do {
        puVar4 = piVar2;
        piVar2 = (int *)puVar4[0xe];
      } while (piVar2 != (undefined4 *)0x0);
      if (param_2 == puVar4) {
        return false;
      }
    }
  }
  puVar4 = *(undefined4 **)(param_1 + 0x2164);
  puVar6 = (undefined4 *)param_2[0xf];
  if ((undefined4 *)param_2[0xf] == (undefined4 *)0x0) {
    puVar6 = param_2;
  }
  for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if ((((*(short *)((int)puVar4 + 6) == *(short *)(param_3 + 6)) &&
         (*(short *)(puVar4 + 2) == *(short *)(param_3 + 8))) &&
        ((puVar4[5] == *(int *)(param_3 + 0x14) &&
         ((*(short *)(puVar4 + 4) == *(short *)(param_3 + 0x10) &&
          (puVar4[6] == *(int *)(param_3 + 0x18))))))) &&
       (iVar1 = FUN_00031c48(puVar4 + 1,*(int *)(param_3 + 0x24) + 4,0x30fdf), iVar1 != 0)) {
      iVar1 = FUN_00030fde(puVar4[8],*(undefined4 *)(param_3 + 0x20));
      if (iVar1 != 0) goto LAB_000150a0;
    }
  }
  goto LAB_000150b8;
  while (bVar7 = puVar4 != puVar5, puVar4 = puVar5, bVar7) {
LAB_000150a0:
    puVar5 = (undefined4 *)puVar4[0xf];
    if (puVar5 == (undefined4 *)0x0) break;
  }
  if (puVar6 == puVar4) {
    return false;
  }
LAB_000150b8:
  if (*(int *)((int)param_2 + 0x4e) == 0) {
    return true;
  }
  return puVar4 == (undefined4 *)0x0;
}
