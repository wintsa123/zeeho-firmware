// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00093964、FUN_00093ae4，操作全局量 LAB_0003cec0、LAB_0003ceb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cdf8
// 地址：0x3cdf8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003cdf8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  bool bVar21;
  int local_508;
  int local_504;
  int local_4fc;
  int local_4d8 [100];
  int local_348 [100];
  int local_1b8 [101];

  iVar11 = *(int *)(param_1 + 0x1c);
  iVar7 = *(int *)(param_1 + 0x20);
  local_348[0] = param_3;
  local_4d8[0] = 2;
  local_1b8[0] = param_2;
  local_504 = 1;
  do {
    iVar19 = local_504 + -1;
    iVar18 = local_1b8[iVar19];
    iVar10 = local_348[iVar19];
    uVar3 = iVar10 - iVar18;
    local_508 = local_4d8[iVar19];
    if ((int)uVar3 < 0x14) {
      if (0 < (int)uVar3) goto LAB_0003cec0;
LAB_0003ceb0:
      if ((*(int *)(param_1 + 0x18) < 0) || (iVar19 == 0)) {
        return;
      }
    }
    else {
      if (0xe < local_508) {
LAB_0003cec0:
        iVar1 = 0;
        do {
          iVar12 = iVar1;
          iVar1 = iVar12 + 1;
        } while ((uint)(&DAT_000a3368)[iVar12 + 1] <= uVar3);
        iVar1 = *(int *)(param_1 + 0x1c);
        do {
          iVar15 = (&DAT_000a3368)[iVar12];
          uVar13 = iVar18 + iVar15;
          uVar3 = uVar13 - 1;
          while ((int)uVar13 <= iVar10) {
            uVar4 = *(undefined4 *)(iVar1 + uVar13 * 4);
            puVar17 = (undefined4 *)(iVar1 + uVar13 * 4);
            uVar8 = uVar13;
            do {
              uVar14 = uVar8 - iVar15;
              iVar16 = FUN_00093964(param_1,puVar17[-iVar15] + local_508);
              if (iVar16 == 0) {
                uVar14 = uVar8;
                break;
              }
              *puVar17 = puVar17[-iVar15];
              puVar17 = puVar17 + -iVar15;
              uVar8 = uVar14;
            } while (uVar3 < uVar14);
            uVar13 = uVar13 + 1;
            *(undefined4 *)(iVar1 + uVar14 * 4) = uVar4;
            if (*(int *)(param_1 + 0x18) < 0) {
              return;
            }
          }
          bVar21 = iVar12 != 0;
          iVar12 = iVar12 + -1;
        } while (bVar21);
        goto LAB_0003ceb0;
      }
      iVar1 = iVar7 + local_508;
      uVar3 = (uint)*(byte *)(iVar1 + *(int *)(iVar11 + iVar18 * 4));
      uVar8 = (uint)*(byte *)(iVar1 + *(int *)(iVar11 + iVar10 * 4));
      uVar13 = uVar8;
      if (uVar8 < uVar3) {
        uVar13 = uVar3;
        uVar3 = uVar8;
      }
      uVar8 = (uint)*(byte *)(iVar1 + *(int *)(iVar11 + (iVar18 + iVar10 >> 1) * 4));
      if ((uVar8 < uVar13) && (uVar13 = uVar8, uVar8 < uVar3)) {
        uVar13 = uVar3;
      }
      iVar20 = iVar7 + local_508;
      iVar12 = iVar18;
      iVar15 = iVar10;
      iVar16 = iVar10;
      iVar1 = iVar18;
LAB_0003ce86:
      if (iVar12 <= iVar15) {
        iVar2 = *(int *)(iVar11 + iVar12 * 4);
        uVar3 = (uint)*(byte *)(iVar20 + iVar2);
        if (uVar3 == uVar13) {
          *(undefined4 *)(iVar11 + iVar12 * 4) = *(undefined4 *)(iVar11 + iVar1 * 4);
          *(int *)(iVar11 + iVar1 * 4) = iVar2;
          iVar1 = iVar1 + 1;
        }
        else if (0 < (int)(uVar3 - uVar13)) {
          piVar5 = (int *)(iVar11 + iVar15 * 4);
          do {
            iVar15 = iVar15 + -1;
            iVar2 = *piVar5;
            uVar3 = (uint)*(byte *)(iVar20 + iVar2);
            if (uVar3 == uVar13) {
              *piVar5 = *(int *)(iVar11 + iVar16 * 4);
              *(int *)(iVar11 + iVar16 * 4) = iVar2;
              iVar16 = iVar16 + -1;
            }
            else if ((int)(uVar3 - uVar13) < 0) goto code_r0x0003cfa4;
            piVar5 = piVar5 + -1;
            if (iVar15 < iVar12) goto LAB_0003cf86;
          } while( true );
        }
        goto LAB_0003cea8;
      }
LAB_0003cf86:
      local_4fc = local_508 + 1;
      if (iVar16 < iVar1) {
        local_4d8[iVar19] = local_4fc;
        iVar19 = local_504;
      }
      else {
        iVar15 = iVar16 - iVar15;
        iVar20 = iVar1 - iVar18;
        if (iVar12 - iVar1 <= iVar1 - iVar18) {
          iVar20 = iVar12 - iVar1;
        }
        FUN_00093ae4(iVar11,iVar18,iVar12 - iVar20);
        iVar20 = iVar10 - iVar16;
        if (iVar15 <= iVar10 - iVar16) {
          iVar20 = iVar15;
        }
        iVar1 = (iVar12 + iVar18) - iVar1;
        iVar15 = iVar10 - iVar15;
        FUN_00093ae4(iVar11,iVar12,(iVar10 - iVar20) + 1);
        iVar20 = iVar1 + -1;
        iVar2 = iVar15 + 1;
        iVar12 = iVar20;
        iVar16 = iVar2;
        if (iVar20 - iVar18 < iVar10 - iVar2) {
          iVar12 = iVar10;
          iVar16 = iVar18;
          iVar10 = iVar20;
          iVar18 = iVar2;
        }
        if (iVar10 - iVar16 < iVar15 - iVar1) {
          iVar20 = local_4fc;
          iVar2 = iVar1;
          iVar6 = iVar15;
          iVar1 = iVar16;
          iVar15 = iVar10;
          local_4fc = local_508;
        }
        else {
          iVar20 = local_508;
          iVar2 = iVar16;
          iVar6 = iVar10;
        }
        iVar10 = iVar20;
        iVar16 = iVar12;
        iVar9 = iVar2;
        if (iVar12 - iVar18 < iVar6 - iVar2) {
          iVar10 = local_508;
          iVar16 = iVar6;
          iVar9 = iVar18;
          iVar6 = iVar12;
          iVar18 = iVar2;
          local_508 = iVar20;
        }
        local_1b8[iVar19] = iVar18;
        local_348[iVar19] = iVar16;
        local_4d8[iVar19] = local_508;
        iVar19 = local_504 + 2;
        local_1b8[local_504] = iVar9;
        local_4d8[local_504] = iVar10;
        local_348[local_504] = iVar6;
        local_504 = local_504 + 1;
        local_1b8[local_504] = iVar1;
        local_348[local_504] = iVar15;
        local_4d8[local_504] = local_4fc;
      }
    }
    local_504 = iVar19;
  } while( true );
code_r0x0003cfa4:
  iVar6 = *(int *)(iVar11 + iVar12 * 4);
  *(int *)(iVar11 + iVar12 * 4) = iVar2;
  *piVar5 = iVar6;
LAB_0003cea8:
  iVar12 = iVar12 + 1;
  goto LAB_0003ce86;
}
