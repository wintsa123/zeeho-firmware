// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bd3a、FUN_0003bdea，操作全局量 LAB_0003c970、LAB_0003ca26，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c960
// 地址：0x3c960
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003c960(short *param_1,short *param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  undefined4 uVar16;

  psVar9 = param_2;
  psVar15 = param_1;
  iVar11 = param_3;
  uVar16 = param_4;
LAB_0003c970:
  iVar10 = (int)psVar9 - (int)param_1;
  if (0x80 < iVar10) {
    if (param_3 != 0) {
      iVar10 = iVar10 >> 4;
      sVar1 = param_1[4];
      sVar3 = psVar9[-4];
      param_3 = param_3 + -1;
      sVar4 = param_1[iVar10 * 4];
      psVar13 = param_1 + iVar10 * 4;
      sVar2 = *param_1;
      uVar7 = *(undefined4 *)(param_1 + 2);
      if (sVar1 < sVar4) {
        if (sVar3 <= sVar4) {
          if (sVar1 < sVar3) {
LAB_0003ca26:
            uVar5 = *(undefined4 *)(psVar9 + -2);
            *(undefined4 *)param_1 = *(undefined4 *)(psVar9 + -4);
            *(undefined4 *)(param_1 + 2) = uVar5;
            psVar9[-4] = sVar2;
            *(undefined4 *)(psVar9 + -2) = uVar7;
            goto LAB_0003c9ee;
          }
LAB_0003ca3c:
          uVar5 = *(undefined4 *)(param_1 + 4);
          uVar6 = *(undefined4 *)(param_1 + 6);
          param_1[4] = sVar2;
          *(undefined4 *)(param_1 + 6) = uVar7;
          *(undefined4 *)param_1 = uVar5;
          *(undefined4 *)(param_1 + 2) = uVar6;
          goto LAB_0003c9ee;
        }
      }
      else {
        if (sVar1 < sVar3) goto LAB_0003ca3c;
        if (sVar4 < sVar3) goto LAB_0003ca26;
      }
      uVar5 = *(undefined4 *)(psVar13 + 2);
      *(undefined4 *)param_1 = *(undefined4 *)psVar13;
      *(undefined4 *)(param_1 + 2) = uVar5;
      param_1[iVar10 * 4] = sVar2;
      *(undefined4 *)(psVar13 + 2) = uVar7;
LAB_0003c9ee:
      psVar8 = param_1 + 8;
      psVar13 = psVar9;
      do {
        sVar1 = psVar8[-4];
        psVar14 = psVar8 + -4;
        if (*param_1 <= sVar1) {
          do {
            psVar12 = psVar13;
            psVar13 = psVar12 + -4;
          } while (*param_1 < psVar12[-4]);
          if (psVar13 <= psVar14) goto code_r0x0003ca12;
          uVar5 = *(undefined4 *)(psVar8 + -2);
          uVar7 = *(undefined4 *)(psVar12 + -2);
          *(undefined4 *)psVar14 = *(undefined4 *)psVar13;
          *(undefined4 *)(psVar8 + -2) = uVar7;
          *psVar13 = sVar1;
          *(undefined4 *)(psVar12 + -2) = uVar5;
        }
        psVar8 = psVar8 + 4;
      } while( true );
    }
    for (iVar11 = (iVar10 >> 3) + -2 >> 1;
        FUN_0003bd3a(param_1,iVar11,iVar10 >> 3,*(undefined4 *)(param_1 + iVar11 * 4),
                     *(undefined4 *)(param_1 + iVar11 * 4 + 2)), iVar11 != 0; iVar11 = iVar11 + -1)
    {
    }
    do {
      psVar9 = psVar9 + -4;
      FUN_0003bdea(param_1,psVar9,psVar9);
    } while (8 < (int)psVar9 - (int)param_1);
  }
  return;
code_r0x0003ca12:
  FUN_0003c960(psVar14,psVar9,param_3,param_4,psVar15,param_2,iVar11,uVar16);
  psVar9 = psVar14;
  goto LAB_0003c970;
}
