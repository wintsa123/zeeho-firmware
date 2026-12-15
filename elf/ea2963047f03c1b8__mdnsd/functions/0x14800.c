// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000147d8、FUN_00030fde、FUN_00030f98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014800
// 地址：0x14800
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00014800(int param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int *piVar3;

  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0xb0)) {
    iVar2 = *(int *)(param_2 + 0x30);
    if (((((iVar2 != 0) && ((*(byte *)(iVar2 + 4) & 0x3c) != 0)) &&
         ((*(int *)(iVar2 + 0x30) == 0 || ((*(byte *)(*(int *)(iVar2 + 0x30) + 4) & 0x3c) != 0))))
        && ((*(int *)(iVar2 + 0x34) == 0 || ((*(byte *)(*(int *)(iVar2 + 0x34) + 4) & 0x3c) != 0))))
       && (((*(int *)(iVar2 + 0x38) == 0 || ((*(byte *)(*(int *)(iVar2 + 0x38) + 4) & 0x3c) != 0))
           && ((*(int *)(iVar2 + 0x1c) == 0 || (*(int *)(iVar2 + 0x1c) == param_4)))))) {
      FUN_000147d8(param_3,iVar2,param_2);
    }
    iVar2 = *(int *)(param_2 + 0x34);
    if (((((iVar2 != 0) && ((*(byte *)(iVar2 + 4) & 0x3c) != 0)) &&
         ((*(int *)(iVar2 + 0x30) == 0 || ((*(byte *)(*(int *)(iVar2 + 0x30) + 4) & 0x3c) != 0))))
        && (((*(int *)(iVar2 + 0x34) == 0 || ((*(byte *)(*(int *)(iVar2 + 0x34) + 4) & 0x3c) != 0))
            && ((*(int *)(iVar2 + 0x38) == 0 ||
                ((*(byte *)(*(int *)(iVar2 + 0x38) + 4) & 0x3c) != 0)))))) &&
       ((*(int *)(iVar2 + 0x1c) == 0 || (*(int *)(iVar2 + 0x1c) == param_4)))) {
      FUN_000147d8(param_3,iVar2,param_2);
    }
    sVar1 = *(short *)(param_2 + 6);
    if (sVar1 == 0x21) {
      for (piVar3 = *(int **)(param_1 + 0x2164); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if (((((*(short *)((int)piVar3 + 6) == 1) || (*(short *)((int)piVar3 + 6) == 0x1c)) &&
             ((*(byte *)(piVar3 + 1) & 0x3c) != 0)) &&
            (((piVar3[0xc] == 0 || ((*(byte *)(piVar3[0xc] + 4) & 0x3c) != 0)) &&
             ((piVar3[0xd] == 0 || ((*(byte *)(piVar3[0xd] + 4) & 0x3c) != 0)))))) &&
           (((piVar3[0xe] == 0 || ((*(byte *)(piVar3[0xe] + 4) & 0x3c) != 0)) &&
            ((piVar3[7] == 0 || (piVar3[7] == param_4)))))) {
          if ((*(int *)(param_2 + 0x18) == piVar3[5]) &&
             (iVar2 = FUN_00030fde(*(int *)(param_2 + 0x24) + 10,piVar3[8]), iVar2 != 0)) {
            FUN_000147d8(param_3,piVar3,param_2);
          }
        }
      }
    }
    else if ((sVar1 == 1) || (sVar1 == 0x1c)) {
      for (piVar3 = *(int **)(param_1 + 0x2164); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
        if ((((((*(short *)((int)piVar3 + 6) == 1) || (*(short *)((int)piVar3 + 6) == 0x1c)) &&
              ((*(byte *)(piVar3 + 1) & 0x3c) != 0)) &&
             ((piVar3[0xc] == 0 || ((*(byte *)(piVar3[0xc] + 4) & 0x3c) != 0)))) &&
            ((piVar3[0xd] == 0 || ((*(byte *)(piVar3[0xd] + 4) & 0x3c) != 0)))) &&
           (((piVar3[0xe] == 0 || ((*(byte *)(piVar3[0xe] + 4) & 0x3c) != 0)) &&
            ((piVar3[7] == 0 || (piVar3[7] == param_4)))))) {
          if ((*(int *)(param_2 + 0x14) == piVar3[5]) &&
             (iVar2 = FUN_00030fde(*(undefined4 *)(param_2 + 0x20),piVar3[8]), iVar2 != 0)) {
            FUN_000147d8(param_3,piVar3,param_2);
          }
        }
      }
    }
    else if (((((sVar1 == 0xc) && ((*(byte *)(param_1 + 0x1de4) & 0x3c) != 0)) &&
              ((*(int *)(param_1 + 0x1e10) == 0 ||
               ((*(byte *)(*(int *)(param_1 + 0x1e10) + 4) & 0x3c) != 0)))) &&
             ((*(int *)(param_1 + 0x1e14) == 0 ||
              ((*(byte *)(*(int *)(param_1 + 0x1e14) + 4) & 0x3c) != 0)))) &&
            ((*(int *)(param_1 + 0x1e18) == 0 ||
             ((*(byte *)(*(int *)(param_1 + 0x1e18) + 4) & 0x3c) != 0)))) {
      if (((*(int *)(param_1 + 0x1dfc) == 0) || (*(int *)(param_1 + 0x1dfc) == param_4)) &&
         (iVar2 = FUN_00030f98(*(int *)(param_2 + 0x24) + 4,*(undefined4 *)(param_1 + 0x1e00)),
         iVar2 != 0)) {
        FUN_000147d8(param_3,param_1 + 0x1de0,param_2);
      }
    }
  }
  return;
}
