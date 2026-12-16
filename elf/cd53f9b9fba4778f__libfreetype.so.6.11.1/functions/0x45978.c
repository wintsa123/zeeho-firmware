// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_000459d4、LAB_00045a04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045978
// 地址：0x45978
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00045978(int param_1,uint param_2,int param_3,int *param_4,int *param_5)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar8 = *param_4;
  iVar7 = *param_5;
  if (1 < param_2) {
    iVar10 = param_3 + 4;
    bVar1 = true;
    do {
      if (bVar1 || param_1 != 0) {
        iVar9 = (int)*(short *)(iVar10 + -2);
        bVar1 = false;
        piVar5 = param_5 + 1;
        iVar6 = *(short *)(iVar10 + -4) - iVar9;
        iVar3 = iVar7;
        if (iVar7 != 0) {
LAB_000459d4:
          if (*piVar5 <= iVar9) {
            if (*piVar5 != iVar9) goto code_r0x000459cc;
            if (iVar6 < 0) {
              if (piVar5[1] <= iVar6) goto LAB_00045a04;
            }
            else if (iVar6 <= piVar5[1]) goto LAB_00045a04;
            piVar5[1] = iVar6;
            goto LAB_00045a04;
          }
          piVar4 = piVar5 + iVar3 * 8;
          do {
            piVar2 = piVar4 + -8;
            *piVar4 = *piVar2;
            piVar4[1] = piVar4[-7];
            piVar4[2] = piVar4[-6];
            piVar4[3] = piVar4[-5];
            piVar4[4] = piVar4[-4];
            piVar4[5] = piVar4[-3];
            piVar4[6] = piVar4[-2];
            piVar4[7] = piVar4[-1];
            piVar4 = piVar2;
          } while (piVar5 != piVar2);
LAB_000459f6:
          *piVar5 = iVar9;
          piVar5[1] = iVar6;
          if (bVar1) goto LAB_00045a00;
          goto LAB_00045a46;
        }
        param_5[1] = iVar9;
        param_5[2] = iVar6;
LAB_00045a46:
        iVar7 = iVar7 + 1;
      }
      else {
        iVar9 = (int)*(short *)(iVar10 + -4);
        piVar5 = param_4 + 1;
        iVar6 = *(short *)(iVar10 + -2) - iVar9;
        if (iVar8 != 0) {
          bVar1 = true;
          iVar3 = iVar8;
          goto LAB_000459d4;
        }
        param_4[1] = iVar9;
        param_4[2] = iVar6;
LAB_00045a00:
        iVar8 = iVar8 + 1;
      }
LAB_00045a04:
      iVar10 = iVar10 + 4;
      bVar1 = false;
    } while (iVar10 != param_3 + 8 + (param_2 - 2 >> 1) * 4);
  }
  *param_4 = iVar8;
  *param_5 = iVar7;
  return;
code_r0x000459cc:
  iVar3 = iVar3 + -1;
  piVar5 = piVar5 + 8;
  if (iVar3 == 0) goto LAB_000459f6;
  goto LAB_000459d4;
}
