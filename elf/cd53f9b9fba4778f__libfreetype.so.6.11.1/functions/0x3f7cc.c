// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Pos、FT_Stream_Skip、FT_Stream_ReadUShort、ft_mem_realloc、FT_Stream_Read，操作全局量 LAB_0003f822、LAB_0003fa2e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003f7cc
// 地址：0x3f7cc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003f7cc(int param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  int iVar15;
  char *pcVar16;
  undefined4 uVar17;
  int iVar18;
  ushort *puVar19;
  uint uVar20;
  int local_40;
  uint local_3c;
  int local_30;
  int local_2c [2];

  iVar15 = *(int *)(param_1 + 0x68);
  iVar3 = (**(code **)(param_1 + 0x1fc))(param_1,0x706f7374,iVar15,&local_30);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FT_Stream_Pos(iVar15);
  iVar18 = *(int *)(param_1 + 0x1d4);
  iVar4 = FT_Stream_Skip(iVar15,0x20);
  if (iVar4 != 0) {
    return iVar4;
  }
  if (iVar18 != 0x20000) {
    if (iVar18 == 0x28000) {
      uVar17 = *(undefined4 *)(iVar15 + 0x1c);
      uVar7 = FT_Stream_ReadUShort(iVar15,local_2c);
      if (local_2c[0] != 0) goto LAB_0003f822;
      if (uVar7 <= *(ushort *)(param_1 + 0x108) && (int)uVar7 < 0x103) {
        pcVar8 = (char *)ft_mem_realloc(uVar17,1,0,uVar7,0,local_2c);
        if ((local_2c[0] == 0) &&
           (local_2c[0] = FT_Stream_Read(iVar15,pcVar8,uVar7), local_2c[0] == 0)) {
          if (uVar7 == 0) {
LAB_0003fa2e:
            *(short *)(param_1 + 0x268) = (short)uVar7;
            *(char **)(param_1 + 0x26c) = pcVar8;
            goto LAB_0003f822;
          }
          if ((int)*pcVar8 <= (int)uVar7 && -1 < *pcVar8) {
            uVar11 = 0;
            pcVar16 = pcVar8;
            do {
              uVar11 = uVar11 + 1;
              if (uVar7 == uVar11) goto LAB_0003fa2e;
              pcVar16 = pcVar16 + 1;
            } while ((int)*pcVar16 + uVar11 <= uVar7);
          }
          local_2c[0] = 3;
        }
        ft_mem_free(uVar17,pcVar8);
        goto LAB_0003f822;
      }
    }
LAB_0003f820:
    local_2c[0] = 3;
    goto LAB_0003f822;
  }
  uVar17 = *(undefined4 *)(iVar15 + 0x1c);
  uVar7 = FT_Stream_ReadUShort(iVar15,local_2c);
  if (local_2c[0] != 0) goto LAB_0003f822;
  if (*(ushort *)(param_1 + 0x108) < uVar7) goto LAB_0003f820;
  iVar4 = ft_mem_realloc(uVar17,2,0,uVar7,0,local_2c);
  if (local_2c[0] == 0) {
    iVar18 = FT_Stream_EnterFrame(iVar15,uVar7 * 2);
    local_2c[0] = iVar18;
    if (iVar18 != 0) goto LAB_0003fa38;
    if (uVar7 == 0) {
      FT_Stream_ExitFrame(iVar15);
      local_40 = ft_mem_realloc(uVar17,4,0,0,0,local_2c);
      if (local_2c[0] == 0) {
        local_3c = 0;
        goto LAB_0003faa8;
      }
    }
    else {
      puVar10 = (ushort *)(iVar4 + -2);
      puVar19 = (ushort *)(uVar7 * 2 + -2 + iVar4);
      puVar14 = puVar10;
      do {
        uVar2 = FT_Stream_GetUShort(iVar15);
        puVar14 = puVar14 + 1;
        *puVar14 = uVar2;
      } while (puVar14 != puVar19);
      local_3c = 0;
      FT_Stream_ExitFrame(iVar15);
      do {
        puVar10 = puVar10 + 1;
        uVar11 = *puVar10 - 0x101;
        if ((0x101 < *puVar10) && ((int)local_3c < (int)uVar11)) {
          local_3c = uVar11 & 0xffff;
        }
      } while (puVar10 != puVar19);
      local_40 = ft_mem_realloc(uVar17,4,0,local_3c,0,local_2c);
      if (local_2c[0] == 0) {
        if (local_3c != 0) {
          iVar3 = local_30 + iVar3;
          uVar11 = 0;
          uVar20 = 0;
          do {
            iVar6 = FT_Stream_Pos(iVar15);
            if (iVar3 <= iVar6) {
              puVar13 = (undefined4 *)(local_40 + (uVar20 + 0x3fffffff) * 4);
              goto LAB_0003fae2;
            }
            bVar1 = FT_Stream_ReadChar(iVar15,local_2c);
            uVar12 = (uint)bVar1;
            if (local_2c[0] != 0) goto LAB_0003fa62;
            if ((iVar3 < (int)uVar12) ||
               (iVar6 = FT_Stream_Pos(iVar15), (int)(iVar3 - uVar12) < iVar6)) {
              iVar6 = FT_Stream_Pos(iVar15);
              if (-1 < iVar3 - iVar6) {
                iVar6 = FT_Stream_Pos(iVar15);
                uVar12 = iVar3 - iVar6;
                goto LAB_0003f920;
              }
              iVar6 = 1;
              uVar12 = 0;
            }
            else {
LAB_0003f920:
              iVar6 = uVar12 + 1;
            }
            uVar5 = ft_mem_realloc(uVar17,1,0,iVar6,0,local_2c);
            *(undefined4 *)(local_40 + uVar20 * 4) = uVar5;
            if ((local_2c[0] != 0) ||
               (local_2c[0] = FT_Stream_Read(iVar15,uVar5,uVar12), local_2c[0] != 0))
            goto LAB_0003fa62;
            iVar6 = uVar20 * 4;
            uVar20 = uVar20 + 1;
            uVar11 = uVar20 & 0xffff;
            *(undefined1 *)(*(int *)(local_40 + iVar6) + uVar12) = 0;
          } while (uVar11 < local_3c);
        }
LAB_0003faa8:
        *(short *)(param_1 + 0x268) = (short)uVar7;
        *(short *)(param_1 + 0x26a) = (short)local_3c;
        *(int *)(param_1 + 0x26c) = iVar4;
        *(int *)(param_1 + 0x270) = local_40;
        local_2c[0] = iVar18;
        goto LAB_0003f822;
      }
    }
  }
  else {
LAB_0003fa38:
    local_40 = 0;
  }
LAB_0003fa3c:
  ft_mem_free(uVar17,local_40);
  ft_mem_free(uVar17,iVar4);
LAB_0003f822:
  *(undefined1 *)(param_1 + 0x264) = 1;
  return local_2c[0];
  while (*puVar9 = 0, uVar11 < local_3c) {
LAB_0003fae2:
    puVar9 = (undefined1 *)ft_mem_realloc(uVar17,1,0,1,0,local_2c);
    uVar11 = uVar11 + 1 & 0xffff;
    puVar13 = puVar13 + 1;
    *puVar13 = puVar9;
    if (local_2c[0] != 0) goto LAB_0003fa62;
  }
  goto LAB_0003faa8;
LAB_0003fa62:
  puVar13 = (undefined4 *)(local_40 + -4);
  do {
    puVar13 = puVar13 + 1;
    ft_mem_free(uVar17,*puVar13);
    *puVar13 = 0;
  } while ((undefined4 *)(local_40 + (local_3c - 1 & 0xffff) * 4) != puVar13);
  goto LAB_0003fa3c;
}
