// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Stream_Seek、FT_Stream_ReadFields、FUN_00036e14、FT_Stream_EnterFrame、FT_Stream_GetUShortLE，使用字符串 "Regular"，并访问全局量 DAT_00051cc4，根据条件分支处理。
// 名称：FUN_00036f3c
// 地址：0x36f3c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_00036f3c(int param_1,uint *param_2,uint param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  void *__dest;
  undefined4 *puVar8;
  size_t sVar9;
  int *piVar10;
  uint uVar11;
  size_t __n;
  uint uVar12;
  uint uVar13;
  ushort uVar14;
  int iVar15;
  short sVar16;
  char *__s;
  short sVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  uint local_d4;
  uint local_b8;
  short local_b4;
  ushort local_b2;
  short local_b0;
  ushort local_ae;
  ushort local_ac;
  int local_a8;
  uint local_a4;
  undefined1 auStack_a0 [4];
  uint local_9c;
  undefined1 auStack_98 [4];
  int local_94;
  undefined1 auStack_90 [12];
  ushort local_84;
  ushort local_82;
  undefined1 auStack_80 [12];
  ushort local_74;
  ushort local_72;
  undefined1 auStack_70 [12];
  ushort local_64;
  ushort local_62;
  int local_60;
  int local_5c;
  uint local_50;
  short local_4c;
  ushort local_4a;
  int local_48;
  uint local_44;
  uint *local_3c;
  undefined4 local_38;
  uint local_34;
  int local_2c;

  uVar18 = param_2[0x1a];
  param_2[0x21] = 0;
  uVar13 = param_2[0x19];
  local_b8 = FT_Stream_Seek(uVar18,0);
  uVar12 = local_b8;
  if ((local_b8 == 0) &&
     (uVar12 = FT_Stream_ReadFields(uVar18,&DAT_00051cc4,&local_b4), uVar12 == 0)) {
    local_b8 = 2;
    if (local_b4 != 0x5a4d) {
LAB_000370fe:
      FUN_00036e14(param_2);
      uVar12 = param_3 >> 0x1f;
      local_50 = local_b8;
      if (local_b8 != 0) {
        uVar12 = 0;
      }
LAB_0003710e:
      if (uVar12 != 0) {
        return local_50;
      }
      goto LAB_00036f68;
    }
    local_b8 = FT_Stream_Seek(uVar18,local_b2);
    uVar12 = local_b8;
    if ((local_b8 != 0) ||
       (uVar12 = FT_Stream_ReadFields(uVar18,&DAT_00051cd8,&local_b0), uVar12 != 0))
    goto LAB_00036f66;
    local_b8 = 2;
    if (local_b0 == 0x454e) {
      local_b8 = FT_Stream_Seek(uVar18,(uint)local_b2 + (uint)local_ae);
      uVar12 = local_b8;
      if ((local_b8 != 0) ||
         (local_b8 = FT_Stream_EnterFrame(uVar18,(uint)local_ac - (uint)local_ae), uVar12 = local_b8
         , local_b8 != 0)) goto LAB_00036f66;
      uVar11 = FT_Stream_GetUShortLE(uVar18);
      while (iVar5 = FT_Stream_GetUShortLE(uVar18), iVar5 != 0) {
        uVar12 = FT_Stream_GetUShortLE(uVar18);
        if (iVar5 == 0x8008) {
          iVar5 = FT_Stream_Pos(uVar18);
          iVar5 = (*(int *)(uVar18 + 0x20) - *(int *)(uVar18 + 0x24)) + iVar5 + 4;
          FT_Stream_ExitFrame(uVar18);
          if (((uVar12 == 0) || (iVar5 == 0)) || (*(uint *)(uVar18 + 4) < uVar12 * 0x76))
          goto LAB_000372d6;
          *param_2 = uVar12;
          if ((int)uVar12 <= (int)param_3) goto LAB_00037376;
          if ((int)param_3 < 0) {
            uVar12 = (uint)(local_b8 == 0);
            local_50 = local_b8;
            goto LAB_0003710e;
          }
          uVar12 = ft_mem_alloc(uVar13,0xac,&local_b8);
          param_2[0x21] = uVar12;
          uVar12 = local_b8;
          if (local_b8 != 0) goto LAB_00036f66;
          local_b8 = FT_Stream_Seek(uVar18,param_3 * 0xc + iVar5);
          if ((local_b8 != 0) || (local_b8 = FT_Stream_EnterFrame(uVar18,0xc), local_b8 != 0))
          goto LAB_000371d4;
          iVar5 = FT_Stream_GetUShortLE(uVar18);
          *(int *)param_2[0x21] = iVar5 << (uVar11 & 0xff);
          iVar5 = FT_Stream_GetUShortLE(uVar18);
          iVar6 = *(int *)(uVar18 + 0x20);
          *(int *)(param_2[0x21] + 0xa4) = iVar5 << (uVar11 & 0xff);
          *(int *)(uVar18 + 0x20) = iVar6 + 8;
          FT_Stream_ExitFrame(uVar18);
          local_b8 = FUN_00036ec0(param_2[0x21],uVar18);
          goto LAB_000371c6;
        }
        *(uint *)(uVar18 + 0x20) = uVar12 * 0xc + 4 + *(int *)(uVar18 + 0x20);
      }
      FT_Stream_ExitFrame();
LAB_000372d6:
      local_50 = 3;
      goto LAB_00036f70;
    }
    if (local_b0 == 0x4550) {
      local_b8 = FT_Stream_Seek(uVar18,local_b2);
      uVar11 = local_b8;
      if ((local_b8 == 0) &&
         (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051cf0,&local_50), uVar11 = local_b8,
         local_b8 == 0)) {
        if ((local_50 == 0x4550) &&
           (((local_4c == 0x14c && (local_48 == 0x10b00e0)) && (*param_2 = 0, local_4a != 0)))) {
          uVar14 = 0;
          do {
            local_b8 = 0;
            uVar14 = uVar14 + 1;
            local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d24,&local_3c);
            if (local_b8 != 0) {
              uVar11 = local_b8;
              goto LAB_0003736a;
            }
            if (local_44 == local_34) {
              local_b8 = FT_Stream_Seek(uVar18,local_2c);
              uVar11 = local_b8;
              if ((local_b8 != 0) ||
                 (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d44,auStack_90), iVar5 = local_2c
                 , uVar11 = local_b8, local_b8 != 0)) goto LAB_0003736a;
              local_d4 = 0;
              goto LAB_00037496;
            }
          } while (uVar14 < local_4a);
        }
LAB_0003737e:
        uVar11 = 3;
      }
LAB_0003736a:
      uVar12 = 0;
      local_50 = uVar11;
      goto LAB_0003710e;
    }
LAB_000371c6:
    if (*param_2 == 0) goto LAB_000372d6;
    if ((int)*param_2 <= (int)param_3) {
LAB_00037376:
      local_50 = 6;
      goto LAB_00036f70;
    }
LAB_000371d4:
    if (local_b8 != 0) goto LAB_000370fe;
    local_50 = local_b8;
    if ((int)param_3 < 0) {
      return 0;
    }
  }
  else {
LAB_00036f66:
    local_50 = uVar12;
LAB_00036f68:
    if ((local_50 & 0xff) == 2) {
      puVar8 = (undefined4 *)ft_mem_alloc(uVar13,0xac,&local_50);
      param_2[0x21] = (uint)puVar8;
      if (local_50 != 0) {
        return local_50;
      }
      uVar7 = *(undefined4 *)(param_1 + 4);
      *param_2 = 1;
      *puVar8 = 0;
      puVar8[0x29] = uVar7;
      local_50 = FUN_00036ec0(puVar8,param_1);
      if (local_50 != 0) goto LAB_000370b0;
      if (0 < (int)param_3) {
        local_50 = 6;
        goto LAB_000370b0;
      }
      if (param_3 != 0) {
        return 0;
      }
    }
    else {
LAB_00036f70:
      if (local_50 != 0) goto LAB_000370b0;
    }
  }
  uVar12 = param_2[0x21];
  param_2[1] = param_3;
  param_2[2] = 0x12;
  if (*(short *)(uVar12 + 100) == *(short *)(uVar12 + 0x66)) {
    param_2[2] = 0x16;
  }
  if (*(char *)(uVar12 + 0x56) != '\0') {
    param_2[3] = param_2[3] | 1;
  }
  if (799 < *(ushort *)(uVar12 + 0x5a)) {
    param_2[3] = param_2[3] | 2;
  }
  psVar4 = (short *)ft_mem_realloc(uVar13,0x10,0,1,0,&local_50);
  param_2[8] = (uint)psVar4;
  if (local_50 == 0) {
    sVar16 = *(short *)(uVar12 + 0x4e);
    sVar17 = *(short *)(uVar12 + 0x4c);
    sVar1 = *(short *)(uVar12 + 100);
    if (sVar16 == 0) {
      sVar16 = 0x48;
    }
    sVar2 = *(short *)(uVar12 + 0x60);
    iVar5 = (uint)*(ushort *)(uVar12 + 0x4a) << 6;
    sVar3 = *(short *)(uVar12 + 0x54);
    if (sVar17 == 0) {
      sVar17 = 0x48;
    }
    param_2[7] = 1;
    *psVar4 = sVar2 + sVar3;
    *(int *)(psVar4 + 2) = iVar5;
    psVar4[1] = sVar1;
    iVar5 = FT_MulDiv(iVar5,sVar17,0x48);
    uVar14 = *(ushort *)(uVar12 + 0x60);
    iVar6 = (uint)uVar14 << 6;
    uVar18 = iVar5 + 0x20U & 0xffffffc0;
    *(uint *)(psVar4 + 6) = uVar18;
    if ((int)((uint)uVar14 * 0x40) < (int)uVar18) {
      *(int *)(psVar4 + 6) = iVar6;
      uVar7 = FT_MulDiv(iVar6,0x48,sVar17);
      *(undefined4 *)(psVar4 + 2) = uVar7;
    }
    else {
      uVar7 = *(undefined4 *)(psVar4 + 2);
    }
    iVar5 = FT_MulDiv(uVar7,sVar16,0x48);
    *(uint *)(psVar4 + 4) = iVar5 + 0x20U & 0xffffffc0;
    local_38 = 0;
    bVar20 = *(char *)(uVar12 + 0x5c) == 'M';
    if (bVar20) {
      local_38 = 0x61726d6e;
    }
    local_34 = (uint)bVar20;
    local_3c = param_2;
    local_50 = FT_CMap_New(&DAT_00074df8,0,&local_3c);
    if (local_50 == 0) {
      if (param_2[9] != 0) {
        param_2[0x17] = *(uint *)param_2[10];
      }
      if ((uint)*(byte *)(uVar12 + 0x68) <= (uint)*(byte *)(uVar12 + 0x69)) {
        uVar11 = *(uint *)(uVar12 + 0x74);
        uVar18 = *(uint *)(uVar12 + 8);
        param_2[4] = ((uint)*(byte *)(uVar12 + 0x69) - (uint)*(byte *)(uVar12 + 0x68)) + 2;
        if (uVar11 < uVar18) {
          __n = uVar18 - uVar11;
          __dest = (void *)ft_mem_alloc(uVar13,__n + 1,&local_50);
          *(void **)(uVar12 + 0xa8) = __dest;
          if (local_50 == 0) {
            memcpy(__dest,(void *)(*(int *)(uVar12 + 0xa0) + *(int *)(uVar12 + 0x74)),__n);
            *(undefined1 *)(*(int *)(uVar12 + 0xa8) + __n) = 0;
            __s = *(char **)(uVar12 + 0xa8);
            sVar9 = strlen(__s);
            uVar13 = ft_mem_realloc(uVar13,1,__n,sVar9 + 1,__s,&local_50);
            *(uint *)(uVar12 + 0xa8) = uVar13;
            if (local_50 == 0) {
              uVar12 = param_2[3];
              param_2[5] = uVar13;
              param_2[6] = (uint)"Regular";
              if ((uVar12 & 2) == 0) {
                if ((uVar12 & 1) == 0) {
                  return 0;
                }
                param_2[6] = (uint)"Italic";
                return 0;
              }
              if ((uVar12 & 1) == 0) {
                param_2[6] = (uint)&DAT_00050f94;
                return 0;
              }
              param_2[6] = (uint)"Bold Italic";
              return 0;
            }
          }
          goto LAB_000370b0;
        }
      }
      local_50 = 3;
    }
  }
LAB_000370b0:
  uVar12 = param_2[0x19];
  FUN_00036e14(param_2);
  ft_mem_free(uVar12,param_2[8]);
  param_2[7] = 0;
  param_2[8] = 0;
  return local_50;
LAB_00037496:
  if ((uint)local_84 + (uint)local_82 <= (local_d4 & 0xffff)) goto LAB_000371c6;
  local_b8 = FT_Stream_Seek(uVar18,iVar5 + 0x10 + (local_d4 & 0xffff) * 8);
  uVar11 = local_b8;
  if ((local_b8 != 0) ||
     (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d64,&local_a8), uVar11 = local_b8,
     local_b8 != 0)) goto LAB_0003736a;
  if (-1 < (int)local_a4) goto LAB_0003737e;
  local_a4 = local_a4 & 0x7fffffff;
  iVar6 = local_a4 + local_2c;
  local_b8 = FT_Stream_Seek(uVar18,iVar6);
  uVar11 = local_b8;
  if ((local_b8 != 0) ||
     (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d44,auStack_80), uVar11 = local_b8,
     local_b8 != 0)) goto LAB_0003736a;
  for (uVar12 = 0; (uVar12 & 0xffff) < (uint)local_74 + (uint)local_72; uVar12 = uVar12 + 1) {
    local_b8 = FT_Stream_Seek(uVar18,iVar6 + 0x10 + (uVar12 & 0xffff) * 8);
    uVar11 = local_b8;
    if ((local_b8 != 0) ||
       (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d64,auStack_a0), uVar11 = local_b8,
       local_b8 != 0)) goto LAB_0003736a;
    if (-1 < (int)local_9c) goto LAB_0003737e;
    local_9c = local_9c & 0x7fffffff;
    iVar15 = local_9c + local_2c;
    local_b8 = FT_Stream_Seek(uVar18,iVar15);
    uVar11 = local_b8;
    if ((local_b8 != 0) ||
       (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d44,auStack_70), uVar11 = local_b8,
       local_b8 != 0)) goto LAB_0003736a;
    for (uVar19 = 0; (uVar19 & 0xffff) < (uint)local_64 + (uint)local_62; uVar19 = uVar19 + 1) {
      local_b8 = FT_Stream_Seek(uVar18,iVar15 + 0x10 + (uVar19 & 0xffff) * 8);
      uVar11 = local_b8;
      if ((local_b8 != 0) ||
         (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d64,auStack_98), uVar11 = local_b8,
         local_b8 != 0)) goto LAB_0003736a;
      if ((int)local_9c < 0) goto LAB_0003737e;
      if (local_a8 == 8) {
        local_b8 = FT_Stream_Seek(uVar18,local_94 + iVar5);
        uVar11 = local_b8;
        if ((local_b8 != 0) ||
           (local_b8 = FT_Stream_ReadFields(uVar18,&DAT_00051d74,&local_60), uVar11 = local_b8,
           local_b8 != 0)) goto LAB_0003736a;
        uVar11 = *param_2;
        if (param_3 == uVar11) {
          piVar10 = (int *)ft_mem_alloc(uVar13,0xac,&local_b8);
          param_2[0x21] = (uint)piVar10;
          uVar11 = local_b8;
          if (local_b8 != 0) goto LAB_0003736a;
          piVar10[0x29] = local_5c;
          *piVar10 = (local_2c + local_60) - local_34;
          local_b8 = FUN_00036ec0(piVar10,uVar18);
          if (local_b8 != 0) goto LAB_000371d4;
          uVar11 = *param_2;
        }
        *param_2 = uVar11 + 1;
      }
    }
  }
  local_d4 = local_d4 + 1;
  goto LAB_00037496;
}
