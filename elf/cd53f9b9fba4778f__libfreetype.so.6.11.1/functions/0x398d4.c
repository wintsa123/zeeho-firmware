// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Seek、ft_mem_alloc、ft_mem_realloc、FT_Stream_TryRead、memmove，使用字符串 "SPACING"，并访问全局量 LAB_000399a0，根据条件分支处理。
// 名称：FUN_000398d4
// 地址：0x398d4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint FUN_000398d4(int param_1,undefined4 *param_2,int param_3)

{
  code **ppcVar1;
  undefined4 **ppuVar2;
  uint *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined *puVar6;
  code *pcVar7;
  undefined4 *puVar8;
  void *pvVar9;
  short *psVar10;
  int iVar11;
  ushort uVar12;
  undefined4 uVar13;
  int iVar14;
  short sVar15;
  int extraout_r2;
  byte bVar16;
  byte *pbVar17;
  undefined *puVar18;
  undefined1 *__dest;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  uint uVar27;
  int iVar28;
  bool bVar29;
  int local_90;
  uint *local_78;
  undefined4 *local_60;
  undefined4 *local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 local_4c;
  code *local_48 [2];
  char *local_40;
  byte *local_3c;
  undefined4 *local_38 [4];
  undefined4 *puStack_28;

  uVar27 = param_2[0x19];
  local_60 = (undefined4 *)0x0;
  local_60 = (undefined4 *)FT_Stream_Seek(param_1,0);
  if (local_60 != (undefined4 *)0x0) {
    return (uint)local_60;
  }
  local_4c = 8;
  local_58 = 1;
  uStack_54 = 1;
  local_5c = local_60;
  local_50 = local_60;
  puVar3 = (uint *)ft_mem_alloc(uVar27,0x2203c,&local_5c);
  if (local_5c == (undefined4 *)0x0) {
    puVar3[9] = (uint)&local_58;
    *(undefined2 *)(puVar3 + 3) = 0x7fff;
    puVar3[0x880e] = uVar27;
    puVar3[0x880a] = 0;
    puVar3[0x880b] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[0x880c] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[0x880d] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar13 = *(undefined4 *)(param_1 + 0x1c);
    puVar3[0x880d] = uVar27;
    local_38[0] = local_5c;
    puVar4 = (undefined1 *)ft_mem_realloc(uVar13,1,0,0x400,0,local_38);
    if (local_38[0] == (undefined4 *)0x0) {
      uVar25 = 0x100;
      local_90 = 1;
      local_48[0] = FUN_0003ad64 + 1;
      *puVar4 = 0;
      uVar19 = 0;
      uVar24 = 0x400;
LAB_000399a0:
      do {
        pbVar21 = (byte *)0x0;
        iVar5 = FT_Stream_TryRead(param_1,puVar4 + uVar19,uVar24 - uVar19);
        iVar20 = uVar19 + iVar5;
LAB_000399b2:
        if ((int)pbVar21 < iVar20) {
          while( true ) {
            uVar19 = (uint)(byte)puVar4[(int)pbVar21];
            pcVar26 = puVar4 + (int)pbVar21;
            if (uVar19 == uVar25) break;
            pbVar17 = pbVar21 + 1 + (int)puVar4;
            while (pbVar23 = pbVar17 + ~(uint)puVar4, uVar19 != 0xd && uVar19 != 10) {
              if (pbVar17 == puVar4 + iVar20) goto LAB_00039a38;
              uVar19 = (uint)*pbVar17;
              pbVar17 = pbVar17 + 1;
            }
            puVar4[(int)pbVar23] = 0;
            if ((int)pbVar21 < (int)pbVar23 && (*pcVar26 != '#' && *pcVar26 != '\x1a')) {
              local_38[0] = (undefined4 *)
                            (*local_48[0])(pcVar26,(int)pbVar23 - (int)pbVar21,local_90,local_48,
                                           puVar3);
              if (local_38[0] == (undefined4 *)0xffffffff) {
                local_38[0] = (undefined4 *)
                              (*local_48[0])(pcVar26,(int)pbVar23 - (int)pbVar21,local_90,local_48,
                                             puVar3);
              }
              uVar25 = 0;
              if (local_38[0] != (undefined4 *)0x0) goto LAB_00039a78;
            }
            pbVar21 = pbVar23 + 1;
            local_90 = local_90 + 1;
            if (uVar19 == 10) {
              uVar25 = 0xd;
            }
            puVar4[(int)pbVar23] = (char)uVar19;
            if (uVar19 == 10) goto LAB_000399b2;
            if (uVar19 == 0xd) {
              uVar25 = 10;
            }
            else {
              uVar25 = 0x100;
            }
            if (iVar20 <= (int)pbVar21) goto LAB_00039a38;
          }
          pbVar21 = pbVar21 + 1;
          uVar25 = 0x100;
          goto LAB_000399b2;
        }
LAB_00039a38:
        if (iVar5 == 0) break;
        if (pbVar21 != (byte *)0x0) {
          uVar19 = iVar20 - (int)pbVar21;
          memmove(puVar4,puVar4 + (int)pbVar21,uVar19);
          goto LAB_000399a0;
        }
        if (0xffff < uVar24) {
          local_38[0] = (undefined4 *)0x6;
          break;
        }
        puVar4 = (undefined1 *)ft_mem_realloc(uVar13,1,uVar24,uVar24 << 1,puVar4,local_38);
        if (local_38[0] != (undefined4 *)0x0) break;
        uVar19 = uVar24;
        uVar24 = uVar24 << 1;
      } while( true );
    }
LAB_00039a78:
    ft_mem_free(uVar13,puVar4);
    local_5c = local_38[0];
    if (local_38[0] == (undefined4 *)0x0) {
      uVar25 = puVar3[8];
      if (uVar25 == 0) {
        uVar19 = *puVar3;
        if ((int)(uVar19 << 0x1f) < 0) goto LAB_00039b8c;
        local_5c = (undefined4 *)0x3;
      }
      else {
        iVar5 = *(int *)(uVar25 + 0x34);
        iVar20 = *(int *)(uVar25 + 0x40);
        puVar6 = (undefined *)puVar3[1];
        if (*(int *)(uVar25 + 0x1c) != 8) {
          *(undefined2 *)(uVar25 + 0x20) = *(undefined2 *)(uVar25 + 4);
        }
        puVar18 = (undefined *)(iVar5 + iVar20);
        bVar29 = puVar6 != puVar18;
        if (bVar29) {
          puVar18 = &UNK_00044000 + uVar25;
          puVar6 = (undefined *)0x1;
        }
        if (bVar29) {
          *(short *)(puVar18 + 0x84) = (short)puVar6;
        }
        if ((*(int *)puVar3[9] != 0) && (iVar5 != 0 || iVar20 != 0)) {
          sVar15 = (short)puVar3[3];
          puVar6 = (undefined *)(int)sVar15;
          uVar12 = *(ushort *)(uVar25 + 4);
          uVar19 = (int)(short)puVar3[4] - (int)puVar6;
          if (uVar19 != uVar12) {
            uVar12 = (short)uVar25 + 0x4000;
            *(short *)(uVar25 + 4) = (short)uVar19;
            *(undefined2 *)(&DAT_00044084 + uVar25) = 1;
          }
          puVar18 = (undefined *)(int)*(short *)(uVar25 + 8);
          bVar29 = puVar18 != puVar6;
          if (bVar29) {
            *(short *)(uVar25 + 8) = sVar15;
            puVar18 = &UNK_00044000 + uVar25;
            sVar15 = 1;
          }
          if (bVar29) {
            *(short *)(puVar18 + 0x84) = sVar15;
          }
          puVar6 = (undefined *)(int)*(short *)(uVar25 + 0xc);
          sVar15 = *(short *)((int)puVar3 + 0x12);
          puVar18 = (undefined *)(int)sVar15;
          bVar29 = puVar6 != puVar18;
          if (bVar29) {
            puVar6 = &UNK_00044000 + uVar25;
            *(short *)(uVar25 + 0xc) = sVar15;
            uVar12 = 1;
          }
          if (bVar29) {
            *(ushort *)(puVar6 + 0x84) = uVar12;
          }
          sVar15 = (short)puVar3[5];
          if ((int)*(short *)(uVar25 + 0xe) != (int)sVar15) {
            *(short *)(uVar25 + 0xe) = sVar15;
            *(short *)(uVar25 + 10) = -sVar15;
            *(undefined2 *)(&DAT_00044084 + uVar25) = 1;
          }
          if (puVar18 + sVar15 != (undefined *)(uint)*(ushort *)(uVar25 + 6)) {
            *(short *)(uVar25 + 6) = (short)(puVar18 + sVar15);
          }
        }
        uVar19 = *puVar3;
        if ((int)(uVar19 << 0x1f) < 0) {
LAB_00039b8c:
          if ((uVar19 & 0x20) == 0) {
            local_5c = (undefined4 *)0xb9;
            uVar25 = 0;
          }
          else {
            uVar25 = 0;
            local_5c = (undefined4 *)0xba;
          }
        }
        else {
          iVar5 = *(int *)(uVar25 + 0x58);
          if (iVar5 != 0) {
            uVar13 = ft_mem_realloc(*(undefined4 *)(&DAT_00044088 + uVar25),1,iVar5,iVar5 + 1,
                                    *(undefined4 *)(uVar25 + 0x54),&local_5c);
            *(undefined4 *)(uVar25 + 0x54) = uVar13;
            if (local_5c != (undefined4 *)0x0) goto LAB_00039f5e;
            *(undefined1 *)(*(int *)(puVar3[8] + 0x54) + *(int *)(puVar3[8] + 0x58)) = 0;
            uVar25 = puVar3[8];
          }
        }
      }
    }
    else {
LAB_00039f5e:
      uVar25 = 0;
      if (puVar3[8] != 0) {
        FUN_00038dec(puVar3[8]);
        uVar25 = puVar3[8];
      }
      ft_mem_free(uVar27,uVar25);
      uVar25 = 0;
      puVar3[8] = 0;
    }
  }
  else {
    if (puVar3 == (uint *)0x0) {
      if (((uint)local_5c & 0xff) != 0xb0) {
        return (uint)local_5c;
      }
      goto LAB_00039b76;
    }
    uVar25 = 0;
  }
  local_78 = puVar3 + 0x880a;
  FUN_00038d0c(local_78);
  ft_mem_free(uVar27,puVar3);
  local_60 = local_5c;
  if (((uint)local_5c & 0xff) == 0xb0) {
LAB_00039b76:
    local_60 = local_5c;
    FUN_00038fa0(param_2);
    return 2;
  }
  if (local_5c != (undefined4 *)0x0) {
    return (uint)local_5c;
  }
  param_2[0x23] = uVar25;
  if (0 < param_3) {
    FUN_00038fa0(param_2);
    return 6;
  }
  param_2[1] = 0;
  *param_2 = 1;
  param_2[2] = 0x92;
  if ((uVar25 == 0) || (*(int *)(uVar25 + 0x48) == 0)) {
LAB_00039c20:
    param_2[5] = 0;
    uVar19 = uVar25;
  }
  else {
    iVar5 = FUN_00039310(uVar25,"SPACING");
    if ((iVar5 != 0) &&
       (((*(int *)(iVar5 + 4) == 1 && (*(byte **)(iVar5 + 0xc) != (byte *)0x0)) &&
        (bVar16 = **(byte **)(iVar5 + 0xc) & 0xdf, bVar16 == 0x4d || bVar16 == 0x43)))) {
      param_2[2] = 0x96;
    }
    iVar5 = FUN_00039310(uVar25,"FAMILY_NAME");
    if ((iVar5 == 0) || (*(int *)(iVar5 + 0xc) == 0)) goto LAB_00039c20;
    uVar13 = ft_mem_strdup(uVar27,*(int *)(iVar5 + 0xc),&local_60);
    param_2[5] = uVar13;
    if (local_60 != (undefined4 *)0x0) {
      return (uint)local_60;
    }
    uVar19 = param_2[0x23];
  }
  local_5c = (undefined4 *)0x0;
  param_2[3] = 0;
  uVar13 = param_2[0x19];
  local_48[0] = (code *)0x0;
  local_48[1] = (code *)*(undefined **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((uVar19 == 0) || (*(int *)(uVar19 + 0x48) == 0)) {
LAB_00039ca2:
    pcVar7 = (code *)0x0;
  }
  else {
    iVar5 = FUN_00039310(uVar19,"SLANT");
    if ((iVar5 != 0) &&
       (((*(int *)(iVar5 + 4) == 1 && (pbVar21 = *(byte **)(iVar5 + 0xc), pbVar21 != (byte *)0x0))
        && ((*pbVar21 & 0xdf) == 0x49 || (*pbVar21 & 0xdf) == 0x4f)))) {
      param_2[3] = 1;
      if ((*pbVar21 & 0xdf) == 0x4f) {
        local_40 = "Oblique";
      }
      else {
        local_40 = "Italic";
      }
    }
    iVar5 = FUN_00039310(uVar19,"WEIGHT_NAME");
    if (((iVar5 != 0) && (*(int *)(iVar5 + 4) == 1)) &&
       ((*(byte **)(iVar5 + 0xc) != (byte *)0x0 && ((**(byte **)(iVar5 + 0xc) & 0xdf) == 0x42)))) {
      param_2[3] = param_2[3] | 2;
      local_48[1] = (code *)&DAT_00050f94;
    }
    iVar5 = FUN_00039310(uVar19,"SETWIDTH_NAME");
    if ((iVar5 != 0) && (*(int *)(iVar5 + 4) == 1)) {
      pbVar21 = *(byte **)(iVar5 + 0xc);
      if (pbVar21 != (byte *)0x0) {
        if ((*pbVar21 != 0) && ((*pbVar21 & 0xdf) != 0x4e)) {
          local_3c = pbVar21;
        }
      }
    }
    iVar5 = FUN_00039310(uVar19,"ADD_STYLE_NAME");
    if ((((iVar5 == 0) || (*(int *)(iVar5 + 4) != 1)) ||
        (pcVar7 = *(code **)(iVar5 + 0xc), pcVar7 == (code *)0x0)) ||
       ((*pcVar7 == (code)0x0 || (((byte)*pcVar7 & 0xdf) == 0x4e)))) goto LAB_00039ca2;
    local_48[0] = pcVar7;
  }
  iVar5 = 0;
  ppcVar1 = local_48;
  ppuVar2 = local_38;
  local_38[0] = (undefined4 *)0x0;
  while( true ) {
    ppuVar2 = ppuVar2 + 1;
    ppcVar1 = ppcVar1 + 1;
    if (pcVar7 != (code *)0x0) {
      puVar8 = (undefined4 *)strlen((char *)pcVar7);
      iVar5 = iVar5 + 1 + (int)puVar8;
      ppuVar2[-1] = puVar8;
    }
    if (ppuVar2 == &puStack_28) break;
    pcVar7 = *ppcVar1;
    *ppuVar2 = (undefined4 *)0x0;
  }
  if (iVar5 == 0) {
    iVar5 = 8;
    local_38[0] = (undefined4 *)0x7;
    local_48[0] = (code *)0x50f8c;
  }
  puVar4 = (undefined1 *)ft_mem_alloc(uVar13,iVar5,&local_5c);
  param_2[6] = puVar4;
  if (local_5c != (undefined4 *)0x0) {
    return (uint)local_5c;
  }
  iVar5 = 0;
  do {
    pcVar7 = local_48[iVar5];
    puVar8 = local_38[iVar5];
    if (pcVar7 != (code *)0x0) {
      __dest = puVar4;
      if ((undefined1 *)param_2[6] != puVar4) {
        __dest = puVar4 + 1;
        *puVar4 = 0x20;
      }
      pvVar9 = memcpy(__dest,pcVar7,(size_t)puVar8);
      if ((iVar5 == 3 || iVar5 == 0) && (puVar8 != (undefined4 *)0x0)) {
        pcVar26 = (char *)((int)pvVar9 + -1);
        do {
          pcVar26 = pcVar26 + 1;
          if (*pcVar26 == ' ') {
            *pcVar26 = '-';
          }
        } while ((char *)(((int)puVar8 - 1U) + (int)pvVar9) != pcVar26);
      }
      puVar4 = (undefined1 *)((int)pvVar9 + (int)puVar8);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  *puVar4 = 0;
  local_60 = local_5c;
  if (local_5c != (undefined4 *)0x0) {
    return (uint)local_5c;
  }
  iVar5 = *(int *)(uVar25 + 0x30);
  param_2[7] = 1;
  param_2[4] = iVar5 + 1;
  psVar10 = (short *)ft_mem_realloc(uVar27,0x10,0,1,0,&local_60);
  param_2[8] = psVar10;
  if (local_60 != (undefined4 *)0x0) {
    return (uint)local_60;
  }
  psVar10[0] = 0;
  psVar10[1] = 0;
  *(undefined4 *)(psVar10 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(psVar10 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(psVar10 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar5 = *(int *)(uVar25 + 0x48);
  sVar15 = (short)*(undefined4 *)(uVar25 + 0x28) + (short)*(undefined4 *)(uVar25 + 0x2c);
  iVar20 = (int)sVar15;
  *psVar10 = sVar15;
  if (iVar5 == 0) {
    iVar5 = (iVar20 << 1) / 3;
    psVar10[1] = (short)iVar5;
    iVar5 = iVar5 * 0x40;
    *(int *)(psVar10 + 2) = iVar5;
LAB_00039fcc:
    *(int *)(psVar10 + 6) = iVar5;
  }
  else {
    iVar5 = FUN_00039310(uVar25,"AVERAGE_WIDTH");
    if (iVar5 == 0) {
      iVar5 = iVar20 * -0x55555554;
      psVar10[1] = (short)((iVar20 * 2) / 3);
    }
    else {
      iVar20 = *(int *)(iVar5 + 0xc) + 5;
      iVar5 = (int)((ulonglong)((longlong)iVar20 * 0x66666667) >> 0x20);
      psVar10[1] = (short)(iVar20 / 10);
    }
    iVar5 = FUN_00039310(uVar25,"POINT_SIZE",iVar5);
    if (iVar5 == 0) {
      *(int *)(psVar10 + 2) = (int)psVar10[1] << 6;
    }
    else {
      *(int *)(psVar10 + 2) = (*(int *)(iVar5 + 0xc) * 0x70800 + 0x8d27) / 0x11a4e;
    }
    iVar20 = FUN_00039310(uVar25,"PIXEL_SIZE");
    iVar5 = 0;
    if (iVar20 != 0) {
      iVar5 = (int)*(short *)(iVar20 + 0xc) << 6;
      *(int *)(psVar10 + 6) = iVar5;
    }
    iVar11 = FUN_00039310(uVar25,"RESOLUTION_X");
    iVar20 = 0;
    if (iVar11 != 0) {
      iVar20 = (int)*(short *)(iVar11 + 0xc);
    }
    iVar11 = FUN_00039310(uVar25,"RESOLUTION_Y");
    if (iVar11 == 0) {
      if (iVar5 == 0) {
        iVar5 = *(int *)(psVar10 + 2);
        *(int *)(psVar10 + 6) = iVar5;
      }
    }
    else {
      iVar14 = (int)*(short *)(iVar11 + 0xc);
      iVar11 = extraout_r2;
      if (iVar5 == 0) {
        iVar5 = *(int *)(psVar10 + 2);
        if (iVar14 == 0) goto LAB_00039fcc;
        iVar11 = iVar5 * iVar14 * 0x38e38e39;
        iVar5 = (iVar5 * iVar14) / 0x48;
        *(int *)(psVar10 + 6) = iVar5;
      }
      if (iVar20 != 0 && iVar14 != 0) {
        iVar5 = FUN_00050500(iVar5 * iVar20,iVar14,iVar11);
      }
    }
  }
  uVar13 = *(undefined4 *)(uVar25 + 0x30);
  *(int *)(psVar10 + 4) = iVar5;
  iVar20 = *(int *)(uVar25 + 0x38);
  iVar5 = ft_mem_realloc(uVar27,8,0,uVar13,0,&local_60);
  param_2[0x24] = iVar5;
  if (local_60 != (undefined4 *)0x0) {
    return (uint)local_60;
  }
  iVar11 = *(int *)(uVar25 + 0x30);
  param_2[0x29] = 0;
  if (iVar11 != 0) {
    iVar28 = *(int *)(uVar25 + 0x24);
    iVar14 = 0;
    do {
      iVar22 = *(int *)(iVar20 + 4);
      iVar20 = iVar20 + 0x24;
      *(int *)(iVar5 + iVar14 * 8) = iVar22;
      *(short *)(iVar5 + 4 + iVar14 * 8) = (short)iVar14;
      if (iVar22 == iVar28) {
        param_2[0x29] = iVar14;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 != iVar11);
  }
  if (*(int *)(uVar25 + 0x48) == 0) {
LAB_00039ede:
    local_38[1] = (undefined4 *)0x41444f42;
    local_38[2] = (undefined4 *)0x7;
    local_38[0] = param_2;
    uVar27 = FT_CMap_New(bdf_cmap_class,0,local_38);
    if (param_2[9] == 0) {
      return uVar27;
    }
    param_2[0x17] = *(undefined4 *)param_2[10];
    return uVar27;
  }
  iVar5 = FUN_00039310(uVar25,"CHARSET_REGISTRY");
  iVar20 = FUN_00039310(uVar25,"CHARSET_ENCODING");
  if ((((iVar5 == 0 || iVar20 == 0) || (*(int *)(iVar5 + 4) != 1)) || (*(int *)(iVar20 + 4) != 1))
     || ((*(int *)(iVar5 + 0xc) == 0 || (*(int *)(iVar20 + 0xc) == 0)))) goto LAB_00039ede;
  uVar13 = ft_mem_strdup(uVar27,*(int *)(iVar20 + 0xc),&local_60);
  param_2[0x21] = uVar13;
  if (local_60 != (undefined4 *)0x0) {
    return (uint)local_60;
  }
  pbVar21 = (byte *)ft_mem_strdup(uVar27,*(undefined4 *)(iVar5 + 0xc),&local_60);
  param_2[0x22] = pbVar21;
  if (local_60 != (undefined4 *)0x0) {
    return (uint)local_60;
  }
  if ((((*pbVar21 & 0xdf) == 0x49) && ((pbVar21[1] & 0xdf) == 0x53)) &&
     ((pbVar21[2] & 0xdf) == 0x4f)) {
    iVar5 = strcmp((char *)(pbVar21 + 3),"10646");
    if ((iVar5 == 0) ||
       ((iVar5 = strcmp((char *)(pbVar21 + 3),"8859"), iVar5 == 0 &&
        (iVar5 = strcmp((char *)param_2[0x21],"1"), iVar5 == 0)))) {
      local_38[1] = (undefined4 *)0x756e6963;
      local_38[2] = (undefined4 *)0x10003;
      goto LAB_0003a16c;
    }
  }
  local_38[1] = (undefined4 *)0x0;
  local_38[2] = (undefined4 *)0x0;
LAB_0003a16c:
  local_38[0] = param_2;
  uVar27 = FT_CMap_New(bdf_cmap_class,0,local_38);
  return uVar27;
}
