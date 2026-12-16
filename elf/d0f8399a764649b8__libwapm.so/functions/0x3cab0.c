// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bb2e、FUN_0003bbde，操作全局量 LAB_0003cac0、LAB_0003cb74，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cab0
// 地址：0x3cab0
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0003cab0(byte *param_1,byte *param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined4 uVar16;

  pbVar10 = param_2;
  pbVar15 = param_1;
  iVar12 = param_3;
  uVar16 = param_4;
LAB_0003cac0:
  iVar11 = (int)pbVar10 - (int)param_1;
  if (0x80 < iVar11) {
    if (param_3 != 0) {
      iVar11 = iVar11 >> 4;
      bVar1 = param_1[8];
      bVar3 = pbVar10[-8];
      param_3 = param_3 + -1;
      bVar4 = param_1[iVar11 * 8];
      pbVar7 = param_1 + iVar11 * 8;
      bVar2 = *param_1;
      uVar8 = *(undefined4 *)(param_1 + 4);
      if (bVar1 < bVar4) {
        if (bVar3 <= bVar4) {
          if (bVar1 < bVar3) {
LAB_0003cb74:
            uVar5 = *(undefined4 *)(pbVar10 + -4);
            *(undefined4 *)param_1 = *(undefined4 *)(pbVar10 + -8);
            *(undefined4 *)(param_1 + 4) = uVar5;
            pbVar10[-8] = bVar2;
            *(undefined4 *)(pbVar10 + -4) = uVar8;
            goto LAB_0003cb3e;
          }
LAB_0003cb8a:
          uVar5 = *(undefined4 *)(param_1 + 8);
          uVar6 = *(undefined4 *)(param_1 + 0xc);
          param_1[8] = bVar2;
          *(undefined4 *)(param_1 + 0xc) = uVar8;
          *(undefined4 *)param_1 = uVar5;
          *(undefined4 *)(param_1 + 4) = uVar6;
          goto LAB_0003cb3e;
        }
      }
      else {
        if (bVar1 < bVar3) goto LAB_0003cb8a;
        if (bVar4 < bVar3) goto LAB_0003cb74;
      }
      uVar5 = *(undefined4 *)(pbVar7 + 4);
      *(undefined4 *)param_1 = *(undefined4 *)pbVar7;
      *(undefined4 *)(param_1 + 4) = uVar5;
      param_1[iVar11 * 8] = bVar2;
      *(undefined4 *)(pbVar7 + 4) = uVar8;
LAB_0003cb3e:
      pbVar9 = param_1 + 0x10;
      pbVar7 = pbVar10;
      do {
        bVar1 = pbVar9[-8];
        pbVar14 = pbVar9 + -8;
        if (*param_1 <= bVar1) {
          do {
            pbVar13 = pbVar7;
            pbVar7 = pbVar13 + -8;
          } while (*param_1 < pbVar13[-8]);
          if (pbVar7 <= pbVar14) goto code_r0x0003cb60;
          uVar5 = *(undefined4 *)(pbVar9 + -4);
          uVar8 = *(undefined4 *)(pbVar13 + -4);
          *(undefined4 *)pbVar14 = *(undefined4 *)pbVar7;
          *(undefined4 *)(pbVar9 + -4) = uVar8;
          *pbVar7 = bVar1;
          *(undefined4 *)(pbVar13 + -4) = uVar5;
        }
        pbVar9 = pbVar9 + 8;
      } while( true );
    }
    for (iVar12 = (iVar11 >> 3) + -2 >> 1;
        FUN_0003bb2e(param_1,iVar12,iVar11 >> 3,*(undefined4 *)(param_1 + iVar12 * 8),
                     *(undefined4 *)(param_1 + iVar12 * 8 + 4)), iVar12 != 0; iVar12 = iVar12 + -1)
    {
    }
    do {
      pbVar10 = pbVar10 + -8;
      FUN_0003bbde(param_1,pbVar10,pbVar10);
    } while (8 < (int)pbVar10 - (int)param_1);
  }
  return;
code_r0x0003cb60:
  FUN_0003cab0(pbVar14,pbVar10,param_3,param_4,pbVar15,param_2,iVar12,uVar16);
  pbVar10 = pbVar14;
  goto LAB_0003cac0;
}
