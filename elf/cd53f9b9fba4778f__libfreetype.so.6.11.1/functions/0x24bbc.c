// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002233c、ft_mem_realloc、FT_DivFix、FT_Stream_EnterFrame、FT_Stream_GetULong，操作全局量 LAB_00024bee、LAB_00024dce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024bbc
// 地址：0x24bbc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00024bbc(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint local_48;
  int local_34;
  uint local_30;
  undefined4 local_2c [2];

  iVar13 = *(int *)(param_1 + 0x2a4);
  uVar12 = *(undefined4 *)(param_1 + 100);
  local_34 = 0;
  if (iVar13 == 0) {
    local_34 = FUN_0002233c(param_1,0);
    iVar9 = 0;
    if (local_34 != 0) goto LAB_00024bee;
    iVar13 = *(int *)(param_1 + 0x2a4);
  }
  puVar10 = *(uint **)(iVar13 + 8);
  if (*puVar10 == param_2) {
    iVar9 = ft_mem_realloc(uVar12,4,0,param_2,0,&local_34);
    if (local_34 == 0) {
      uVar16 = *puVar10;
      piVar14 = (int *)(param_3 + -4);
      uVar11 = puVar10[3];
      uVar17 = 0;
      if (uVar16 != 0) {
        do {
          piVar14 = piVar14 + 1;
          iVar4 = *piVar14;
          iVar19 = *(int *)(uVar11 + 0xc);
          if ((iVar19 < iVar4) || (iVar4 < *(int *)(uVar11 + 4))) {
            local_34 = 6;
            goto LAB_00024bee;
          }
          iVar7 = *(int *)(uVar11 + 8);
          if (iVar4 < iVar7) {
            iVar4 = FT_DivFix(iVar4 - iVar7,*(int *)(uVar11 + 4) - iVar7);
            uVar16 = *puVar10;
            *(int *)(iVar9 + uVar17 * 4) = -iVar4;
          }
          else if (iVar19 == iVar7) {
            *(undefined4 *)(iVar9 + uVar17 * 4) = 0;
          }
          else {
            uVar8 = FT_DivFix(iVar4 - iVar7,iVar19 - iVar7);
            uVar16 = *puVar10;
            *(undefined4 *)(iVar9 + uVar17 * 4) = uVar8;
          }
          uVar17 = uVar17 + 1;
          uVar11 = uVar11 + 0x18;
        } while (uVar17 < uVar16);
      }
      bVar1 = *(byte *)(iVar13 + 0x10);
      if (bVar1 == 0) {
        iVar19 = *(int *)(param_1 + 0x68);
        iVar4 = *(int *)(param_1 + 0x2a4);
        uVar8 = *(undefined4 *)(iVar19 + 0x1c);
        *(undefined1 *)(iVar4 + 0x10) = 1;
        local_30 = (uint)bVar1;
        local_30 = (**(code **)(param_1 + 0x1fc))(param_1,0x61766172,iVar19,local_2c);
        if ((local_30 == 0) && (local_30 = FT_Stream_EnterFrame(iVar19,local_2c[0]), local_30 == 0))
        {
          iVar7 = FT_Stream_GetULong(iVar19);
          uVar17 = FT_Stream_GetULong(iVar19);
          if ((iVar7 == 0x10000) && (uVar17 == **(uint **)(iVar4 + 8))) {
            puVar5 = (ushort *)ft_mem_realloc(uVar8,8,0,uVar17,0,&local_30);
            local_48 = local_30;
            *(ushort **)(iVar4 + 0x14) = puVar5;
            if ((local_30 == 0) && (0 < (int)uVar17)) {
LAB_00024dce:
              uVar6 = FT_Stream_GetUShort(iVar19);
              *puVar5 = (ushort)uVar6;
              uVar6 = ft_mem_realloc(uVar8,8,0,uVar6,0,&local_30);
              *(undefined4 *)(puVar5 + 2) = uVar6;
              if (local_30 == 0) goto code_r0x00024df8;
              if (local_48 != 0) {
                iVar7 = *(int *)(iVar4 + 0x14);
                do {
                  local_48 = local_48 - 1;
                  ft_mem_free(uVar8,*(undefined4 *)(iVar7 + local_48 * 8 + 4));
                  iVar7 = *(int *)(iVar4 + 0x14);
                  *(undefined4 *)(local_48 * 8 + iVar7 + 4) = 0;
                } while (local_48 != 0);
              }
              ft_mem_free(uVar8,*(undefined4 *)(iVar4 + 0x14));
              *(undefined4 *)(iVar4 + 0x14) = 0;
            }
          }
LAB_00024d96:
          FT_Stream_ExitFrame(iVar19);
        }
      }
      if ((*(ushort **)(iVar13 + 0x14) != (ushort *)0x0) && (uVar17 = *puVar10, uVar17 != 0)) {
        uVar11 = 0;
        puVar5 = *(ushort **)(iVar13 + 0x14);
        do {
          if (1 < *puVar5) {
            iVar19 = *(int *)(puVar5 + 2);
            uVar16 = 1;
            iVar4 = *(int *)(iVar9 + uVar11 * 4);
            iVar13 = iVar19;
            do {
              iVar7 = *(int *)(iVar19 + uVar16 * 8);
              if (iVar4 < iVar7) {
                iVar15 = (uVar16 + 0x1fffffff) * 8;
                iVar18 = *(int *)(iVar19 + (uVar16 + 0x1fffffff) * 8);
                iVar13 = FT_MulDiv(iVar4 - iVar18,
                                   *(int *)(iVar13 + 0xc) - *(int *)(iVar19 + iVar15 + 4),
                                   iVar7 - iVar18);
                uVar17 = *puVar10;
                *(int *)(iVar9 + uVar11 * 4) = *(int *)(*(int *)(puVar5 + 2) + iVar15 + 4) + iVar13;
                break;
              }
              uVar16 = uVar16 + 1;
              iVar13 = iVar13 + 8;
            } while (*puVar5 != uVar16);
          }
          uVar11 = uVar11 + 1;
          puVar5 = puVar5 + 4;
        } while (uVar11 < uVar17);
      }
      local_34 = FUN_000248d8(param_1,param_2,iVar9);
    }
  }
  else {
    iVar9 = 0;
    local_34 = 6;
  }
LAB_00024bee:
  ft_mem_free(uVar12,iVar9);
  return local_34;
code_r0x00024df8:
  iVar7 = 0;
  if (*puVar5 != 0) {
    do {
      iVar15 = iVar7 * 8;
      sVar3 = FT_Stream_GetUShort(iVar19);
      *(int *)(*(int *)(puVar5 + 2) + iVar7 * 8) = (int)sVar3 << 2;
      sVar3 = FT_Stream_GetUShort(iVar19);
      uVar2 = *puVar5;
      iVar7 = iVar7 + 1;
      *(int *)(*(int *)(puVar5 + 2) + iVar15 + 4) = (int)sVar3 << 2;
    } while (iVar7 < (int)(uint)uVar2);
  }
  local_48 = local_48 + 1;
  puVar5 = puVar5 + 4;
  if (uVar17 == local_48) goto LAB_00024d96;
  goto LAB_00024dce;
}
