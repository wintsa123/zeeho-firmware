// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_get_io_ptr、FT_Stream_EnterFrame、memcpy、FT_Stream_ExitFrame、png_get_error_ptr，使用字符串 "postscript-cmaps"，并访问全局量 DAT_000509c0，根据条件分支处理。
// 名称：FUN_00040760
// 地址：0x40760
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00040760(undefined4 param_1,void *param_2,size_t param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  size_t __n;
  uint extraout_r2;
  undefined4 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined1 *puVar17;
  uint uVar18;
  undefined1 uVar19;
  int *piVar20;
  undefined1 *puVar21;
  void *__base;
  undefined1 uVar22;
  undefined1 uVar23;
  uint uVar24;
  bool bVar25;
  bool bVar26;
  undefined8 uVar27;
  int local_a0;
  undefined4 *local_98;
  uint *local_94;
  uint *local_78;
  uint *local_74;
  size_t local_70;
  undefined1 auStack_6c [4];
  undefined4 local_68;
  uint local_64;
  ushort local_60;
  uint local_5c;
  uint local_54;
  int local_50;
  int local_4c;
  uint local_48;
  int local_44;
  size_t sStack_3c;
  int iStack_38;
  void *pvStack_34;
  undefined4 uStack_30;

  iVar1 = png_get_io_ptr();
  iVar2 = FT_Stream_EnterFrame(iVar1,param_3);
  if (iVar2 == 0) {
    memcpy(param_2,*(void **)(iVar1 + 0x20),param_3);
    FT_Stream_ExitFrame(iVar1);
    return;
  }
  puVar3 = (undefined4 *)png_get_error_ptr(param_1);
  *puVar3 = 0x54;
  uVar27 = png_error(param_1,0);
  puVar3 = (undefined4 *)((ulonglong)uVar27 >> 0x20);
  iVar2 = (int)uVar27;
  local_98 = (undefined4 *)puVar3[0x85];
  iVar4 = puVar3[0x18];
  sStack_3c = param_3;
  iStack_38 = iVar1;
  pvStack_34 = param_2;
  uStack_30 = param_1;
  if (local_98 == (undefined4 *)0x0) {
    local_98 = (undefined4 *)FT_Get_Module_Interface(*(undefined4 *)(iVar4 + 4),&DAT_000509c0);
    if (local_98 == (undefined4 *)0x0) {
      puVar8 = (uint *)0xb;
      goto LAB_0004091e;
    }
    uVar5 = *local_98;
    iVar4 = puVar3[0x18];
    puVar3[0x85] = local_98;
    puVar3[0x7f] = uVar5;
  }
  uVar5 = ft_module_get_service(iVar4,"postscript-cmaps");
  uVar15 = *(undefined4 *)(iVar2 + 0x1c);
  puVar3[0x21] = 0;
  puVar3[0x22] = 0;
  puVar3[0x23] = 0;
  puVar3[0x86] = uVar5;
  while( true ) {
    uVar5 = FT_Stream_Pos(iVar2);
    iVar1 = FT_Stream_ReadULong(iVar2,&local_78);
    puVar8 = local_78;
    if (local_78 != (uint *)0x0) break;
    if (iVar1 != 0x774f4646) {
      if (iVar1 == 0x10000 || iVar1 == 0x74746366) {
        puVar3[0x21] = 0x74746366;
        if (iVar1 == 0x74746366) {
          local_78 = (uint *)FT_Stream_ReadFields(iVar2,&DAT_00052768,puVar3 + 0x21);
          puVar8 = local_78;
          if (local_78 == (uint *)0x0) {
            uVar16 = puVar3[0x23];
            if (uVar16 == 0) goto LAB_0004091c;
            if (*(uint *)(iVar2 + 4) >> 5 < uVar16) {
              puVar8 = (uint *)0xa;
            }
            else {
              uVar5 = ft_mem_realloc(uVar15,4,0,uVar16,0,&local_78);
              puVar3[0x24] = uVar5;
              puVar8 = local_78;
              if (local_78 == (uint *)0x0) {
                local_78 = (uint *)FT_Stream_EnterFrame(iVar2,puVar3[0x23] << 2);
                puVar8 = local_78;
                if (local_78 == (uint *)0x0) {
                  iVar1 = 0;
                  if (0 < (int)puVar3[0x23]) {
                    do {
                      iVar4 = puVar3[0x24];
                      uVar5 = FT_Stream_GetULong(iVar2);
                      *(undefined4 *)(iVar4 + iVar1 * 4) = uVar5;
                      iVar1 = iVar1 + 1;
                    } while (iVar1 < (int)puVar3[0x23]);
                  }
                  FT_Stream_ExitFrame(iVar2);
                  puVar8 = local_78;
                  if (local_78 != (uint *)0x0) break;
LAB_00040b26:
                  uVar16 = extraout_r2 & ~((int)extraout_r2 >> 0x1f);
                  if ((int)uVar16 < (int)puVar3[0x23]) {
                    uVar5 = puVar3[0x1a];
                    puVar8 = (uint *)FT_Stream_Seek(uVar5,*(undefined4 *)(puVar3[0x24] + uVar16 * 4)
                                                   );
                    if (puVar8 == (uint *)0x0) {
                      puVar8 = (uint *)(*(code *)local_98[0x16])(puVar3,uVar5);
                      if (puVar8 == (uint *)0x0) {
                        *puVar3 = puVar3[0x23];
                        puVar3[1] = uVar16;
                    /* WARNING: Could not recover jumptable at 0x00040b72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(code *)0x4079f)(0);
                        return;
                      }
                    }
                  }
                  else {
                    puVar8 = (uint *)0x6;
                  }
                }
              }
            }
          }
          break;
        }
      }
      else {
        if ((iVar1 != 0x4f54544f && iVar1 != 0x74727565) &&
           (iVar1 != 0x74797031 && iVar1 != 0x20000)) {
          puVar8 = (uint *)0x2;
          break;
        }
        puVar3[0x21] = 0x74746366;
      }
      puVar3[0x22] = 0x10000;
      puVar3[0x23] = 1;
      puVar12 = (undefined4 *)ft_mem_alloc(uVar15,4,&local_78);
      puVar3[0x24] = puVar12;
      puVar8 = local_78;
      if (local_78 == (uint *)0x0) {
        *puVar12 = uVar5;
        goto LAB_00040b26;
      }
      break;
    }
    local_78 = (uint *)FT_Stream_Seek(iVar2,uVar5);
    puVar8 = local_78;
    if (local_78 != (uint *)0x0) break;
    uVar5 = *(undefined4 *)(iVar2 + 0x1c);
    local_74 = local_78;
    local_74 = (uint *)FT_Stream_ReadFields(iVar2,&DAT_0005272c,auStack_6c);
    puVar8 = local_74;
    if (local_74 != (uint *)0x0) break;
    if (((((local_68 == 0x74746366 || local_68 == 0x774f4646) || (local_64 != *(uint *)(iVar2 + 4)))
         || (uVar16 = (uint)local_60, uVar16 == 0)) ||
        ((local_64 <= uVar16 * 0x14 + 0x2c || (local_5c <= uVar16 * 0x10 + 0xc)))) ||
       ((local_5c & 3) != 0)) {
LAB_0004091c:
      puVar8 = (uint *)0x8;
      break;
    }
    if (local_54 != 0) {
      if ((local_50 == 0) || (local_4c != 0)) goto LAB_0004088a;
      goto LAB_0004091c;
    }
    if (local_4c != 0 || local_50 != 0) goto LAB_0004091c;
LAB_0004088a:
    if ((local_48 == 0) && (local_44 != 0)) goto LAB_0004091c;
    puVar6 = (undefined1 *)ft_mem_alloc(uVar5,local_5c,&local_74);
    local_94 = local_74;
    if (local_74 == (uint *)0x0) {
      local_a0 = ft_mem_alloc(uVar5,0x28,&local_74);
      if (local_74 == (uint *)0x0) {
        uVar10 = (uint)local_60;
        uVar16 = uVar10;
        uVar7 = 0;
        if (uVar10 == 0) {
          uVar22 = 8;
          uVar19 = 0xff;
          iVar1 = 8;
          local_94._0_1_ = 0xff;
          uVar23 = (char)local_60;
        }
        else {
          do {
            uVar24 = uVar7;
            uVar16 = uVar16 >> 1;
            uVar7 = uVar24 + 1;
          } while (uVar16 != 0);
          iVar1 = 0x10 << (uVar24 & 0xff);
          uVar19 = (undefined1)uVar24;
          local_94._0_1_ = (undefined1)(uVar24 >> 8);
          uVar22 = (undefined1)iVar1;
          uVar23 = (char)((uint)iVar1 >> 8);
        }
        iVar1 = uVar10 * 0x10 - iVar1;
        *puVar6 = local_68._3_1_;
        puVar6[1] = (char)((uint)local_68 >> 0x10);
        puVar6[2] = (char)((uint)local_68 >> 8);
        puVar6[3] = (char)local_68;
        puVar6[4] = (char)(local_60 >> 8);
        puVar6[0xb] = (char)iVar1;
        puVar6[10] = (char)((uint)iVar1 >> 8);
        __base = (void *)0x0;
        puVar6[5] = (char)local_60;
        puVar6[6] = uVar23;
        puVar6[7] = uVar22;
        puVar6[8] = local_94._0_1_;
        puVar6[9] = uVar19;
        local_94 = (uint *)ft_mem_realloc(uVar5,0x18,0,local_60,0,&local_74);
        if (((local_74 == (uint *)0x0) &&
            (__base = (void *)ft_mem_realloc(uVar5,4,0,local_60,0,&local_74),
            local_74 == (uint *)0x0)) &&
           (local_74 = (uint *)FT_Stream_EnterFrame(iVar2,(uint)local_60 * 0x14),
           local_74 == (uint *)0x0)) {
          if (local_60 != 0) {
            puVar12 = (undefined4 *)((int)__base + -4);
            iVar1 = 0;
            puVar8 = local_94;
            uVar16 = 0;
            do {
              iVar1 = iVar1 + 1;
              uVar7 = FT_Stream_GetULong(iVar2);
              *puVar8 = uVar7;
              uVar7 = FT_Stream_GetULong(iVar2);
              puVar8[1] = uVar7;
              uVar7 = FT_Stream_GetULong(iVar2);
              puVar8[2] = uVar7;
              uVar7 = FT_Stream_GetULong(iVar2);
              puVar8[3] = uVar7;
              uVar7 = FT_Stream_GetULong(iVar2);
              uVar10 = *puVar8;
              puVar8[4] = uVar7;
              if (uVar10 <= uVar16) {
                FT_Stream_ExitFrame(iVar2);
                local_74 = (uint *)0x8;
                goto LAB_000408b4;
              }
              puVar12 = puVar12 + 1;
              *puVar12 = puVar8;
              puVar8 = puVar8 + 6;
              uVar16 = uVar10;
            } while (iVar1 < (int)(uint)local_60);
          }
          FT_Stream_ExitFrame(iVar2);
          qsort(__base,(uint)local_60,4,(__compar_fn_t)&LAB_0003c318_1);
          uVar7 = (uint)local_60;
          uVar10 = uVar7 * 0x10 + 0xc;
          uVar16 = uVar7 * 0x14 + 0x2c;
          if (uVar7 != 0) {
            piVar20 = (int *)((int)__base + -4);
            uVar24 = 0;
            do {
              piVar20 = piVar20 + 1;
              iVar1 = *piVar20;
              uVar24 = uVar24 + 1;
              if (*(uint *)(iVar1 + 4) != uVar16) {
LAB_00040c84:
                local_74 = (uint *)0x8;
                goto LAB_000408b4;
              }
              uVar11 = *(uint *)(iVar1 + 8);
              uVar18 = uVar11 + uVar16;
              uVar16 = uVar16 + (uVar11 + 3 & 0xfffffffc);
              if (local_64 < uVar18) goto LAB_00040c84;
              uVar18 = *(uint *)(iVar1 + 0xc);
              bVar26 = uVar18 <= uVar11;
              bVar25 = uVar11 == uVar18;
              if (!bVar26 || bVar25) {
                bVar26 = local_5c <= uVar18 + uVar10;
                bVar25 = uVar18 + uVar10 == local_5c;
              }
              if (bVar26 && !bVar25) goto LAB_00040c84;
              *(uint *)(iVar1 + 0x14) = uVar10;
              uVar10 = uVar10 + (uVar18 + 3 & 0xfffffffc);
            } while (uVar7 != uVar24);
          }
          if ((((local_54 == 0) ||
               ((local_54 == uVar16 && (uVar16 = uVar16 + local_50, uVar16 <= local_64)))) &&
              ((local_48 == 0 ||
               ((local_48 == (uVar16 + 3 & 0xfffffffc) &&
                (uVar16 = local_44 + local_48, uVar16 <= local_64)))))) &&
             ((local_5c == uVar10 && (local_64 == uVar16)))) {
            if (uVar7 != 0) {
              puVar21 = puVar6 + 0x1c;
              iVar1 = 0;
              puVar8 = local_94;
              do {
                puVar21[-0x10] = *(undefined1 *)((int)puVar8 + 3);
                puVar21[-0xf] = (char)*(undefined2 *)((int)puVar8 + 2);
                puVar21[-0xe] = (char)(*puVar8 >> 8);
                puVar21[-0xd] = (char)*puVar8;
                puVar21[-0xc] = *(undefined1 *)((int)puVar8 + 0x13);
                puVar21[-0xb] = (char)*(undefined2 *)((int)puVar8 + 0x12);
                puVar21[-10] = (char)(puVar8[4] >> 8);
                puVar21[-9] = (char)puVar8[4];
                puVar21[-8] = *(undefined1 *)((int)puVar8 + 0x17);
                puVar21[-7] = (char)*(undefined2 *)((int)puVar8 + 0x16);
                puVar21[-6] = (char)(puVar8[5] >> 8);
                puVar21[-5] = (char)puVar8[5];
                puVar21[-4] = *(undefined1 *)((int)puVar8 + 0xf);
                puVar21[-3] = (char)*(undefined2 *)((int)puVar8 + 0xe);
                puVar21[-2] = (char)(puVar8[3] >> 8);
                puVar21[-1] = (char)puVar8[3];
                local_74 = (uint *)FT_Stream_Seek(iVar2,puVar8[1]);
                if ((local_74 != (uint *)0x0) ||
                   (local_74 = (uint *)FT_Stream_EnterFrame(iVar2,puVar8[2]),
                   local_74 != (uint *)0x0)) goto LAB_000408b4;
                __n = puVar8[2];
                if (__n == puVar8[3]) {
                  memcpy(puVar6 + puVar8[5],*(void **)(iVar2 + 0x20),__n);
                }
                else {
                  local_70 = puVar8[3];
                  local_74 = (uint *)FT_Gzip_Uncompress(uVar5,puVar6 + puVar8[5],&local_70,
                                                        *(undefined4 *)(iVar2 + 0x20),__n);
                  if (local_74 != (uint *)0x0) goto LAB_000408b4;
                  if (puVar8[3] != local_70) goto LAB_00040e3c;
                }
                FT_Stream_ExitFrame(iVar2);
                if ((puVar8[5] + puVar8[3] & 3) != 0) {
                  puVar13 = puVar6 + ((puVar8[5] + puVar8[3]) - 1);
                  do {
                    puVar17 = puVar13 + (2 - (int)puVar6);
                    puVar13 = puVar13 + 1;
                    *puVar13 = 0;
                  } while (((uint)puVar17 & 3) != 0);
                }
                iVar1 = iVar1 + 1;
                puVar21 = puVar21 + 0x10;
                puVar8 = puVar8 + 6;
              } while (iVar1 < (int)(uint)local_60);
            }
            FT_Stream_OpenMemory(local_a0,puVar6,local_5c);
            uVar14 = *(undefined4 *)(iVar2 + 0x1c);
            uVar16 = puVar3[2];
            uVar9 = puVar3[0x1a];
            *(undefined4 *)(local_a0 + 0x18) = 0x3d79d;
            *(undefined4 *)(local_a0 + 0x1c) = uVar14;
            FT_Stream_Free(uVar9,(uVar16 & 0x7ff) >> 10);
            puVar3[0x1a] = local_a0;
            puVar3[2] = puVar3[2] & 0xfffffbff;
          }
          else {
LAB_00040e3c:
            local_74 = (uint *)0x8;
          }
        }
      }
      else {
        __base = (void *)0x0;
      }
    }
    else {
      local_a0 = 0;
      __base = (void *)0x0;
      local_94 = (uint *)0x0;
    }
LAB_000408b4:
    ft_mem_free(uVar5,local_94);
    ft_mem_free(uVar5,__base);
    if (local_74 != (uint *)0x0) {
      ft_mem_free(uVar5,puVar6);
      FT_Stream_Close(local_a0);
      ft_mem_free(uVar5,local_a0);
      local_78 = local_74;
      puVar8 = local_74;
      if (local_74 != (uint *)0x0) break;
    }
    iVar2 = puVar3[0x1a];
    local_78 = local_74;
  }
LAB_0004091e:
                    /* WARNING: Could not recover jumptable at 0x00040922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)0x4079f)(puVar8);
  return;
}
