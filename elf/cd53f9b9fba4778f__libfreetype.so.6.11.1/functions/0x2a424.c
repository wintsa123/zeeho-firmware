// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028124、ft_mem_alloc、strcmp、FT_DivFix，使用字符串 "Weight"，并访问全局量 LAB_0002a62a，根据条件分支处理。
// 名称：FUN_0002a424
// 地址：0x2a424
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0002a424(int param_1,int *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  int iVar11;
  char *__s1;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int *piVar18;
  int local_74;
  int local_70 [4];
  uint local_60;
  uint local_5c;

  puVar14 = &local_60;
  uVar9 = *(undefined4 *)(param_1 + 100);
  piVar16 = *(int **)(param_1 + 0x210);
  local_74 = FUN_00028124(param_1,puVar14);
  if ((local_74 != 0) ||
     (puVar1 = (uint *)ft_mem_alloc(uVar9,local_60 * 0x18 + 0x14,&local_74), uVar13 = local_60,
     iVar6 = local_74, local_74 != 0)) {
    return local_74;
  }
  puVar8 = puVar1 + 5;
  puVar1[4] = 0;
  *puVar1 = local_60;
  puVar1[1] = local_5c;
  puVar1[2] = 0xffffffff;
  puVar1[3] = (uint)puVar8;
  if (local_60 != 0) {
    iVar5 = local_60 * 6;
    puVar10 = puVar1;
    do {
      uVar2 = puVar14[3];
      __s1 = (char *)puVar14[2];
      puVar10[6] = uVar2 * 0x10000;
      uVar7 = puVar14[4];
      puVar10[5] = (uint)__s1;
      puVar10[10] = 0xffffffff;
      puVar10[9] = 0xffffffff;
      puVar10[8] = uVar7 * 0x10000;
      puVar10[7] = (int)(uVar2 * 0x10000 + uVar7 * 0x10000) >> 1;
      iVar3 = strcmp(__s1,"Weight");
      if (iVar3 == 0) {
        puVar10[9] = 0x77676874;
      }
      else {
        iVar3 = strcmp(__s1,"Width");
        if (iVar3 == 0) {
          puVar10[9] = 0x77647468;
        }
        else {
          iVar3 = strcmp(__s1,"OpticalSize");
          if (iVar3 == 0) {
            puVar10[9] = 0x6f70737a;
          }
        }
      }
      puVar10 = puVar10 + 6;
      puVar14 = puVar14 + 3;
    } while (puVar10 != puVar1 + iVar5);
  }
  uVar2 = piVar16[1];
  if (*piVar16 == 1 << (uVar2 & 0xff)) {
    iVar5 = piVar16[0x23];
    if (uVar2 == 1) {
      local_70[0] = *(int *)(iVar5 + 4);
    }
    else if (uVar2 == 2) {
      local_70[0] = *(int *)(iVar5 + 4) + *(int *)(iVar5 + 0xc);
      local_70[1] = *(int *)(iVar5 + 8) + *(int *)(iVar5 + 0xc);
    }
    else if (uVar2 == 3) {
      iVar3 = *(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x18);
      local_70[2] = *(int *)(iVar5 + 0x10) + *(int *)(iVar5 + 0x14) + iVar3;
      local_70[0] = *(int *)(iVar5 + 0x1c) + *(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0xc) +
                    *(int *)(iVar5 + 4);
      local_70[1] = iVar3 + *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 8);
    }
    else {
      iVar11 = *(int *)(iVar5 + 0x2c);
      iVar3 = *(int *)(iVar5 + 0x38) + *(int *)(iVar5 + 0x3c);
      iVar12 = *(int *)(iVar5 + 0x1c);
      iVar17 = *(int *)(iVar5 + 0x34) + iVar3 + *(int *)(iVar5 + 0x30);
      local_70[3] = iVar11 + iVar17 + *(int *)(iVar5 + 0x28) + *(int *)(iVar5 + 0x24) +
                    *(int *)(iVar5 + 0x20);
      local_70[1] = iVar3 + iVar11 + *(int *)(iVar5 + 0x28) + iVar12 + *(int *)(iVar5 + 0x18) +
                    *(int *)(iVar5 + 0xc) + *(int *)(iVar5 + 8);
      local_70[0] = *(int *)(iVar5 + 0x3c) + *(int *)(iVar5 + 0x34) + iVar11 +
                    *(int *)(iVar5 + 0x24) + iVar12 + *(int *)(iVar5 + 0x14) + *(int *)(iVar5 + 0xc)
                    + *(int *)(iVar5 + 4);
      local_70[2] = *(int *)(iVar5 + 0x10) +
                    *(int *)(iVar5 + 0x14) + iVar12 + iVar17 + *(int *)(iVar5 + 0x18);
    }
    if (uVar13 != 0) {
      uVar13 = 0;
      piVar15 = local_70;
      do {
        piVar4 = (int *)piVar16[0x18];
        iVar6 = *piVar15;
        if (*piVar4 < iVar6) {
          uVar2 = (uint)*(byte *)(piVar16 + 0x16);
          if (1 < uVar2) {
            uVar7 = 1;
            piVar18 = piVar4;
            do {
              piVar18 = piVar18 + 1;
              if (iVar6 <= *piVar18) {
                iVar3 = *(int *)(piVar16[0x17] + (uVar7 + 0x3fffffff) * 4);
                iVar5 = *(int *)(piVar16[0x17] + uVar7 * 4);
                iVar6 = FT_DivFix(iVar6 - piVar4[uVar7 + 0x3fffffff],
                                  *piVar18 - piVar4[uVar7 + 0x3fffffff]);
                uVar2 = iVar6 * (iVar5 - iVar3) + iVar3 * 0x10000;
                goto LAB_0002a62a;
              }
              uVar7 = uVar7 + 1;
            } while (uVar2 != uVar7);
          }
          uVar2 = *(int *)(piVar16[0x17] + (uVar2 + 0x3fffffff) * 4) << 0x10;
        }
        else {
          uVar2 = *(int *)piVar16[0x17] << 0x10;
        }
LAB_0002a62a:
        piVar16 = piVar16 + 3;
        puVar8[uVar13 * 6 + 2] = uVar2;
        if (local_60 <= uVar13 + 1) goto LAB_0002a656;
        puVar8 = (uint *)puVar1[3];
        uVar13 = uVar13 + 1;
        piVar15 = piVar15 + 1;
      } while( true );
    }
  }
LAB_0002a518:
  *param_2 = (int)puVar1;
  return iVar6;
LAB_0002a656:
  iVar6 = local_74;
  goto LAB_0002a518;
}
