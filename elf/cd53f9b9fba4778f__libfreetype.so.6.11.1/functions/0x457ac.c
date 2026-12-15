// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000457ac
// 地址：0x457ac
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_000457ac(uint *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  uVar5 = *param_1;
  if (param_2 < uVar5) {
    uVar1 = param_1[2];
    iVar4 = uVar1 + param_2 * 0x1c;
    if ((*(uint *)(iVar4 + 0x10) & 4) == 0) {
      uVar8 = param_1[1];
      uVar6 = param_1[4];
      *(uint *)(iVar4 + 0x10) = *(uint *)(iVar4 + 0x10) | 4;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      if (uVar8 != 0) {
        iVar7 = *(int *)(uVar1 + param_2 * 0x1c);
        piVar3 = (int *)(uVar6 - 4);
        uVar1 = uVar8;
        do {
          piVar3 = piVar3 + 1;
          piVar2 = (int *)*piVar3;
          if ((*piVar2 <= iVar7 + *(int *)(iVar4 + 4)) && (iVar7 <= *piVar2 + piVar2[1])) {
            *(int **)(iVar4 + 0x14) = piVar2;
            break;
          }
          uVar1 = uVar1 - 1;
        } while (uVar1 != 0);
      }
      if (uVar8 < uVar5) {
        param_1[1] = uVar8 + 1;
        *(int *)(uVar6 + uVar8 * 4) = iVar4;
      }
    }
  }
  return;
}
