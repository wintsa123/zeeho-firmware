// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00050500，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00047ca8
// 地址：0x47ca8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00047ca8(uint *param_1,int param_2,code *param_3,uint param_4,uint param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;

  piVar8 = (int *)param_1[0xd];
  iVar4 = (piVar8 + param_2 * 2)[1];
  piVar9 = (int *)param_1[10];
  if ((int)param_4 <= piVar8[1] && iVar4 <= (int)param_5) {
    uVar5 = param_1[1];
    uVar3 = -uVar5 & piVar8[1];
    if ((int)uVar3 <= (int)param_5) {
      param_5 = uVar3;
    }
    if ((iVar4 < (int)param_4) ||
       (param_4 = (uVar5 + iVar4) - 1 & -uVar5, (ushort)((ushort)iVar4 & (short)uVar5 - 1U) != 0)) {
      cVar2 = *(char *)((int)param_1 + 0x56);
      uVar5 = param_4;
    }
    else {
      if (*(char *)((int)param_1 + 0x57) == '\0') {
        piVar7 = piVar9 + 1;
        piVar10 = piVar9;
      }
      else {
        piVar10 = piVar9 + -1;
        *(undefined1 *)((int)param_1 + 0x57) = 0;
        piVar7 = piVar9;
      }
      uVar5 = uVar5 + param_4;
      *piVar10 = piVar8[param_2 * 2];
      cVar2 = *(char *)((int)param_1 + 0x56);
      piVar9 = piVar7;
    }
    if (cVar2 != '\0') {
      *(int *)(param_1[0x16] + 0x14) = (int)param_4 >> (*param_1 & 0xff);
      *(undefined1 *)((int)param_1 + 0x56) = 0;
    }
    if ((int)uVar5 <= (int)param_5) {
      if ((int *)param_1[9] <= piVar9 + ((int)(param_5 - uVar5) >> (*param_1 & 0xff)) + 1) {
        param_1[10] = (uint)piVar9;
        param_1[0xb] = 0x62;
        return 1;
      }
      piVar7 = piVar8;
      piVar10 = piVar9;
      do {
        *(undefined1 *)((int)param_1 + 0x57) = 0;
        uVar3 = piVar7[1];
        piVar6 = piVar7 + param_2 * 2;
        piVar9 = piVar10;
        if ((int)uVar5 < (int)uVar3) {
          piVar1 = piVar6 + 1;
          if ((int)(uVar3 - *piVar1) < (int)param_1[4]) {
            iVar11 = piVar7[param_2 * 2];
            piVar6 = piVar7 + param_2 * -2;
            iVar4 = FUN_00050500((uVar5 - *piVar1) * (*piVar7 - iVar11));
            uVar5 = uVar5 + param_1[1];
            piVar9 = piVar10 + 1;
            *piVar10 = iVar4 + iVar11;
          }
          else {
            (*param_3)(piVar7);
          }
        }
        else {
          if (uVar3 == uVar5) {
            *(undefined1 *)((int)param_1 + 0x57) = 1;
            uVar5 = uVar5 + param_1[1];
            piVar9 = piVar10 + 1;
            *piVar10 = *piVar7;
          }
          piVar6 = piVar7 + param_2 * -2;
        }
        piVar7 = piVar6;
        piVar10 = piVar9;
      } while ((int)uVar5 <= (int)param_5 && piVar8 <= piVar6);
      piVar8 = (int *)param_1[0xd];
    }
  }
  param_1[10] = (uint)piVar9;
  param_1[0xd] = (uint)(piVar8 + param_2 * -2);
  return 0;
}
