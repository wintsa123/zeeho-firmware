// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000944a4
// 地址：0x944a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000944a4(uint *param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uStack_e0;
  int local_dc [14];
  int iStack_a4;
  int local_a0 [14];
  int iStack_68;
  int local_64 [16];

  if ((*param_1 & 3) == 0) {
    iVar12 = (int)*(char *)((int)param_2 + 0x11);
    iVar8 = (int)(char)param_2[4];
    if (iVar12 != 6) {
      param_4 = param_2[2];
    }
    if (0 < iVar8) {
      iVar11 = param_2[2];
      puVar13 = &uStack_e0;
      piVar10 = &iStack_68;
      piVar7 = &iStack_a4;
      iVar6 = 0;
      piVar3 = param_2;
      do {
        iVar2 = piVar3[6];
        iVar6 = iVar6 + 1;
        iVar1 = piVar3[7];
        iVar4 = piVar3[8];
        piVar3 = piVar3 + 3;
        puVar13 = puVar13 + 1;
        *puVar13 = 0;
        iVar1 = (iVar4 + 1) - iVar1;
        piVar7 = piVar7 + 1;
        *piVar7 = iVar1;
        piVar10 = piVar10 + 1;
        *piVar10 = iVar11 * iVar2;
        if (iVar1 < 1) {
          (*(code *)param_1[0x26])(param_1,iVar12,0,param_3,param_4,0);
          return;
        }
      } while (iVar8 != iVar6);
    }
    if (param_4 == local_64[0]) {
      iVar6 = local_a0[0];
    }
    else {
      iVar6 = 1;
    }
    iVar11 = *param_2;
    if (iVar11 != 0) {
      while( true ) {
        do {
          (*(code *)param_1[0x26])(param_1,iVar12,iVar11,param_3,param_4,iVar6);
          iVar11 = iVar11 + iVar6 * local_64[0];
          local_dc[0] = local_dc[0] + iVar6;
        } while (local_dc[0] != local_a0[0]);
        local_dc[0] = 0;
        if (iVar8 == 1) break;
        piVar10 = local_dc;
        piVar7 = local_64;
        piVar3 = local_a0;
        iVar2 = 1;
        iVar1 = local_64[0] * local_a0[0];
        while( true ) {
          piVar7 = piVar7 + 1;
          piVar3 = piVar3 + 1;
          piVar10 = piVar10 + 1;
          iVar2 = iVar2 + 1;
          iVar9 = *piVar3;
          iVar5 = *piVar10 + 1;
          iVar4 = *piVar7;
          *piVar10 = iVar5;
          iVar11 = iVar11 + (iVar4 - iVar1);
          iVar1 = iVar5 * iVar4;
          if (iVar5 != iVar9) break;
          *piVar10 = 0;
          if (iVar8 == iVar2) {
            return;
          }
        }
      }
    }
  }
  return;
}
