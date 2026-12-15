// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FT_Get_Module_Interface、ft_module_get_service、FT_Stream_Seek、ft_mem_alloc、memset，使用字符串 "postscript-cmaps"，并访问全局量 DAT_000509c0，根据条件分支处理。
// 名称：FUN_0002dfb8
// 地址：0x2dfb8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int * FUN_0002dfb8(int param_1,int *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *__s;
  int iVar15;
  int iVar16;
  void *pvVar17;
  char *pcVar18;
  size_t sVar19;
  byte *pbVar20;
  size_t sVar21;
  ushort *puVar22;
  ushort *puVar23;
  ushort *__dest;
  undefined2 *puVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  byte *pbVar28;
  int *piVar29;
  int *piVar30;
  uint uVar31;
  bool bVar32;
  char *pcVar33;
  int *piVar34;
  int iVar35;
  char *pcVar36;
  int *piVar37;
  char *pcVar38;
  undefined4 uVar39;
  char *pcVar40;
  byte *pbVar41;
  bool bVar42;
  int *local_94;
  int **local_90;
  int *local_8c;
  int local_84;
  int *local_74;
  int *local_70;
  int *local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  int *local_48;
  undefined4 local_44;
  undefined4 local_40;

  uVar39 = *(undefined4 *)(param_2[0x18] + 4);
  iVar11 = FT_Get_Module_Interface(uVar39,&DAT_000509c0);
  if (iVar11 == 0) {
    return (int *)0xb;
  }
  iVar12 = ft_module_get_service(param_2[0x18],"postscript-cmaps");
  iVar13 = FT_Get_Module_Interface(uVar39,"pshinter");
  local_74 = (int *)FT_Stream_Seek(param_1,0);
  if (local_74 != (int *)0x0) {
    return local_74;
  }
  local_74 = (int *)(**(code **)(iVar11 + 4))(param_1,param_2,param_3,param_4,param_5);
  if (local_74 == (int *)0x0) {
    if (param_2[0x25] != 0x4f54544f) {
      return (int *)2;
    }
    if (param_3 < 0) {
      return (int *)0;
    }
    local_74 = (int *)(*(code *)param_2[0x7f])(param_2,0x68656164,param_1);
    if (local_74 == (int *)0x0) {
      local_74 = (int *)(**(code **)(iVar11 + 8))(param_1,param_2,param_3,param_4,param_5);
      bVar32 = false;
      if (local_74 != (int *)0x0) {
        return local_74;
      }
    }
    else {
      uVar14 = (**(code **)(iVar11 + 0x20))(param_2,param_1);
      if (uVar14 != 0) {
        return (int *)uVar14;
      }
      bVar32 = true;
      local_74 = (int *)0x0;
    }
    uVar14 = (*(code *)param_2[0x7f])(param_2,0x43464620,param_1,0);
    if (uVar14 != 0) {
      return (int *)uVar14;
    }
    bVar7 = true;
  }
  else {
    uVar14 = FT_Stream_Seek(param_1,0);
    if (uVar14 != 0) {
      return (int *)uVar14;
    }
    bVar32 = true;
    bVar7 = false;
  }
  local_74 = (int *)0x0;
  iVar11 = param_2[0x19];
  __s = (int *)ft_mem_alloc(iVar11,0xba4,&local_74);
  if (local_74 != (int *)0x0) {
    return local_74;
  }
  iVar35 = *(int *)(param_1 + 0x1c);
  param_2[0xa4] = (int)__s;
  memset(__s,0,0xba4);
  uStack_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_60 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_68 = 0;
  local_58 = 0;
  local_50 = 0;
  *__s = param_1;
  __s[1] = iVar35;
  uStack_54 = uStack_64;
  uStack_4c = uStack_64;
  iVar15 = FT_Stream_Pos(param_1);
  local_70 = (int *)FT_Stream_ReadFields(param_1,&DAT_0005121c,__s);
  if (local_70 == (int *)0x0) {
    if ((((char)__s[4] == '\x01') && (3 < *(byte *)((int)__s + 0x12))) &&
       (*(byte *)((int)__s + 0x13) < 5)) {
      local_70 = (int *)FT_Stream_Skip(param_1,*(byte *)((int)__s + 0x12) - 4);
      if ((local_70 == (int *)0x0) &&
         (local_70 = (int *)FUN_0002dd24(__s + 5,param_1,0), local_70 == (int *)0x0)) {
        local_70 = (int *)FUN_0002dd24(__s + 0x12e,param_1,0);
        if ((local_70 == (int *)0x0) &&
           (local_70 = (int *)FUN_0002dd24(&local_68,param_1,1), local_70 == (int *)0x0)) {
          local_70 = (int *)FUN_0002dd24(__s + 0x15,param_1,1);
          if ((local_70 == (int *)0x0) &&
             (local_70 = (int *)FUN_0002c590(&local_68,__s + 0x149,__s + 0x14a),
             local_70 == (int *)0x0)) {
            __s[0x148] = local_60;
            if (bVar32) {
              if (param_3 < __s[7]) {
                __s[2] = __s[7];
                local_84 = param_3;
                goto LAB_0002e27e;
              }
              local_70 = (int *)0x6;
            }
            else {
              local_84 = 0;
              if ((uint)__s[7] < 2) {
LAB_0002e27e:
                if ((((-1 < param_3) &&
                     (local_70 = (int *)FUN_0002ddfc(__s + 0x14b,__s + 0x12e,local_84,param_1,iVar15
                                                     ,uVar39), local_70 == (int *)0x0)) &&
                    (local_70 = (int *)FT_Stream_Seek(param_1,__s[0x167] + iVar15),
                    local_70 == (int *)0x0)) &&
                   (local_70 = (int *)FUN_0002dd24(__s + 0x126,param_1,0), local_70 == (int *)0x0))
                {
                  if (__s[0x16c] == 0xffff) {
                    __s[0x1da] = 0;
                    local_70 = (int *)0x0;
LAB_0002e3d4:
                    if (__s[0x167] == 0) goto LAB_0002e9d2;
                    __s[3] = __s[0x128];
                    local_70 = (int *)FUN_0002c590(__s + 0x15,__s + 0x147,0);
                    if (local_70 != (int *)0x0) goto LAB_0002e4a2;
                    uVar14 = __s[3];
                    if (uVar14 != 0) {
                      iVar35 = __s[0x16c];
                      uVar27 = __s[0x165];
                      uVar39 = *(undefined4 *)(param_1 + 0x1c);
                      local_48 = local_70;
                      if (uVar27 < 3) {
                        __s[0x121] = uVar27;
                        if (uVar27 == 1) {
                          if (0xa6 < uVar14) goto LAB_0002eac6;
                          pvVar17 = (void *)ft_mem_realloc(uVar39,2,0,uVar14,0,&local_48);
                          __s[0x122] = (int)pvVar17;
                          if (local_48 == (int *)0x0) {
                            memcpy(pvVar17,&DAT_00051400,uVar14 << 1);
                            goto LAB_0002e464;
                          }
                        }
                        else if (uVar27 == 2) {
                          if (0x57 < uVar14) goto LAB_0002eac6;
                          pvVar17 = (void *)ft_mem_realloc(uVar39,2,0,uVar14,0,&local_48);
                          __s[0x122] = (int)pvVar17;
                          if (local_48 == (int *)0x0) {
                            memcpy(pvVar17,&DAT_0005154c,uVar14 << 1);
                            goto LAB_0002e464;
                          }
                        }
                        else if (uVar14 < 0xe6) {
                          pvVar17 = (void *)ft_mem_realloc(uVar39,2,0,uVar14,0,&local_48);
                          __s[0x122] = (int)pvVar17;
                          if (local_48 == (int *)0x0) {
                            memcpy(pvVar17,&DAT_00051234,uVar14 << 1);
                            goto LAB_0002e464;
                          }
                        }
                        else {
LAB_0002eac6:
                          local_48 = (int *)0x3;
                        }
LAB_0002ea8c:
                        ft_mem_free(uVar39,__s[0x122]);
                        __s[0x122] = 0;
                        ft_mem_free(uVar39,__s[0x123]);
                        __s[0x120] = 0;
                        __s[0x123] = 0;
                        __s[0x121] = 0;
                        __s[0x122] = 0;
                        local_70 = local_48;
                        if (local_48 != (int *)0x0) goto LAB_0002e4a2;
                      }
                      else {
                        __s[0x121] = uVar27 + iVar15;
                        local_48 = (int *)FT_Stream_Seek(param_1,uVar27 + iVar15,0);
                        if (local_48 != (int *)0x0) goto LAB_0002ea8c;
                        bVar8 = FT_Stream_ReadChar(param_1,&local_48);
                        __s[0x120] = (uint)bVar8;
                        if (local_48 != (int *)0x0) goto LAB_0002ea8c;
                        puVar24 = (undefined2 *)ft_mem_realloc(uVar39,2,0,uVar14,0,&local_48);
                        __s[0x122] = (int)puVar24;
                        if (local_48 != (int *)0x0) goto LAB_0002ea8c;
                        iVar16 = __s[0x120];
                        *puVar24 = 0;
                        if (iVar16 == 0) {
                          local_48 = (int *)FT_Stream_EnterFrame(param_1,(uVar14 - 1) * 2);
                          if (local_48 != (int *)0x0) goto LAB_0002ea8c;
                          for (uVar27 = 1; uVar14 != uVar27; uVar27 = uVar27 + 1) {
                            iVar16 = __s[0x122];
                            uVar10 = FT_Stream_GetUShort(param_1);
                            *(undefined2 *)(iVar16 + uVar27 * 2) = uVar10;
                          }
                          FT_Stream_ExitFrame();
                        }
                        else {
                          if (1 < iVar16 - 1U) goto LAB_0002eac6;
                          uVar27 = 1;
                          while (uVar27 < uVar14) {
                            uVar25 = FT_Stream_ReadUShort(param_1,&local_48);
                            if (local_48 != (int *)0x0) goto LAB_0002ea8c;
                            if (__s[0x120] == 2) {
                              uVar31 = FT_Stream_ReadUShort(param_1,&local_48);
                            }
                            else {
                              bVar8 = FT_Stream_ReadChar();
                              uVar31 = (uint)bVar8;
                            }
                            if (local_48 != (int *)0x0) goto LAB_0002ea8c;
                            iVar16 = __s[0x122];
                            uVar26 = 0;
                            if (0xffff - uVar31 < uVar25) {
                              uVar31 = 0xffff - uVar25;
                            }
                            do {
                              *(short *)(iVar16 + uVar27 * 2) = (short)uVar25 + (short)uVar26;
                              uVar27 = uVar27 + 1;
                              uVar26 = uVar26 + 1;
                              if (uVar14 <= uVar27) goto LAB_0002e464;
                            } while (uVar26 <= uVar31);
                          }
                        }
LAB_0002e464:
                        if ((iVar35 != 0xffff) && (bVar32)) {
                          local_48 = (int *)FUN_0002c3bc(__s + 0x120,uVar14,uVar39);
                        }
                        if (local_48 != (int *)0x0) goto LAB_0002ea8c;
                      }
                      local_70 = local_48;
                      if (__s[0x16c] == 0xffff) {
                        piVar29 = (int *)__s[3];
                        uVar14 = __s[0x166];
                        local_48 = (int *)0x0;
                        if (__s[0x122] == 0) {
LAB_0002eacc:
                          local_48 = (int *)0x3;
                        }
                        else {
                          __dest = (ushort *)(__s + 0x20);
                          puVar22 = __dest;
                          do {
                            puVar23 = puVar22 + 1;
                            *puVar22 = 0;
                            puVar22[0x100] = 0;
                            puVar22 = puVar23;
                          } while ((ushort *)(__s + 0xa0) != puVar23);
                          if (uVar14 < 2) {
                            if (uVar14 == 1) {
                              memcpy(__dest,&DAT_000517fc,0x200);
                            }
                            else {
                              memcpy(__dest,&DAT_000515fc,0x200);
                            }
                            uVar39 = *(undefined4 *)(param_1 + 0x1c);
                            __s[0x1f] = 0;
                            local_48 = (int *)FUN_0002c3bc(__s + 0x120,piVar29,uVar39);
                            if (local_48 == (int *)0x0) {
                              iVar15 = 1;
                              do {
                                uVar14 = (uint)*__dest;
                                if (((uVar14 == 0) || ((uint)__s[0x124] < uVar14)) ||
                                   (uVar3 = *(ushort *)(__s[0x123] + uVar14 * 2), uVar3 == 0)) {
                                  __dest[0x100] = 0;
                                  *__dest = 0;
                                }
                                else {
                                  __dest[0x100] = uVar3;
                                  __s[0x1f] = iVar15;
                                }
                                iVar15 = iVar15 + 1;
                                __dest = __dest + 1;
                              } while (iVar15 != 0x101);
                              local_70 = (int *)0x0;
                              goto LAB_0002e496;
                            }
                          }
                          else {
                            __s[0x1e] = iVar15 + uVar14;
                            local_48 = (int *)FT_Stream_Seek(param_1,iVar15 + uVar14);
                            if (local_48 == (int *)0x0) {
                              bVar8 = FT_Stream_ReadChar(param_1,&local_48);
                              __s[0x1d] = (uint)bVar8;
                              if ((local_48 == (int *)0x0) &&
                                 (bVar8 = FT_Stream_ReadChar(param_1,&local_48),
                                 local_48 == (int *)0x0)) {
                                piVar34 = (int *)(uint)bVar8;
                                if ((__s[0x1d] & 0x7fU) == 0) {
                                  __s[0x1f] = (int)piVar34 + 1;
                                  local_48 = (int *)FT_Stream_EnterFrame(param_1);
                                  if (local_48 != (int *)0x0) goto LAB_0002ead0;
                                  iVar15 = *(int *)(param_1 + 0x20);
                                  for (piVar37 = (int *)0x1; piVar37 <= piVar34;
                                      piVar37 = (int *)((int)piVar37 + 1)) {
                                    if (piVar37 < piVar29) {
                                      bVar8 = *(byte *)(iVar15 + -1 + (int)piVar37);
                                      iVar35 = __s[0x122];
                                      *(short *)((int)__s + (uint)bVar8 * 2 + 0x280) =
                                           (short)piVar37;
                                      *(undefined2 *)((int)__s + (uint)bVar8 * 2 + 0x80) =
                                           *(undefined2 *)(iVar35 + (int)piVar37 * 2);
                                    }
                                  }
                                  FT_Stream_ExitFrame(param_1);
                                }
                                else {
                                  if ((__s[0x1d] & 0x7fU) != 1) goto LAB_0002eacc;
                                  __s[0x1f] = 0;
                                  piVar37 = (int *)0x1;
                                  for (local_8c = local_48; local_8c < piVar34;
                                      local_8c = (int *)((int)local_8c + 1)) {
                                    bVar8 = FT_Stream_ReadChar(param_1,&local_48);
                                    uVar14 = (uint)bVar8;
                                    if (local_48 != (int *)0x0) goto LAB_0002ead0;
                                    bVar8 = FT_Stream_ReadChar(param_1,&local_48);
                                    if (local_48 != (int *)0x0) goto LAB_0002ead0;
                                    uVar27 = bVar8 + 1;
                                    if ((uint)__s[0x1f] < uVar27) {
                                      __s[0x1f] = uVar27;
                                    }
                                    piVar30 = (int *)(uVar27 + (int)piVar37);
                                    for (; piVar37 < piVar30; piVar37 = (int *)((int)piVar37 + 1)) {
                                      if ((piVar37 < piVar29) && (uVar14 < 0x100)) {
                                        iVar15 = __s[0x122];
                                        *(ushort *)((int)(__s + 0xa0) + uVar14 * 2) =
                                             (ushort)piVar37;
                                        __dest[uVar14] = *(ushort *)(iVar15 + (int)piVar37 * 2);
                                      }
                                      uVar14 = uVar14 + 1;
                                    }
                                    piVar37 = piVar30;
                                  }
                                  if (0x100 < (uint)__s[0x1f]) {
                                    __s[0x1f] = 0x100;
                                  }
                                }
                                if (__s[0x1d] << 0x18 < 0) {
                                  bVar8 = FT_Stream_ReadChar(param_1,&local_48);
                                  if (local_48 != (int *)0x0) goto LAB_0002ead0;
                                  for (uVar14 = 0; uVar14 < bVar8; uVar14 = uVar14 + 1) {
                                    bVar9 = FT_Stream_ReadChar(param_1,&local_48);
                                    if ((local_48 != (int *)0x0) ||
                                       (uVar27 = FT_Stream_ReadUShort(param_1,&local_48),
                                       local_48 != (int *)0x0)) goto LAB_0002ead0;
                                    *(short *)((int)__s + (uint)bVar9 * 2 + 0x80) = (short)uVar27;
                                    for (piVar34 = (int *)0x0; piVar29 != piVar34;
                                        piVar34 = (int *)((int)piVar34 + 1)) {
                                      if (*(ushort *)(__s[0x122] + (int)piVar34 * 2) == uVar27) {
                                        *(short *)((int)__s + (uint)bVar9 * 2 + 0x280) =
                                             (short)piVar34;
                                        break;
                                      }
                                    }
                                  }
                                }
                                local_70 = local_48;
                                if (local_48 != (int *)0x0) goto LAB_0002e4a2;
                                goto LAB_0002e496;
                              }
                            }
                          }
                        }
LAB_0002ead0:
                        local_70 = local_48;
                        goto LAB_0002e4a2;
                      }
                    }
LAB_0002e496:
                    iVar15 = FUN_0002dcc4(__s,local_84);
                    __s[0x146] = iVar15;
                  }
                  else {
                    local_70 = (int *)FT_Stream_Seek(param_1,__s[0x174] + iVar15);
                    if (local_70 == (int *)0x0) {
                      local_70 = (int *)FUN_0002dd24(&local_48,param_1,0);
                      if (local_70 == (int *)0x0) {
                        if (local_40 < 0x101) {
                          __s[0x1da] = local_40;
                          iVar35 = ft_mem_realloc(iVar35,0x23c,0,local_40,0,&local_70);
                          if (local_70 == (int *)0x0) {
                            uVar14 = 0;
                            piVar29 = __s + 0x1db;
                            while( true ) {
                              bVar42 = uVar14 == local_40;
                              iVar16 = uVar14 * 0x23c;
                              uVar14 = uVar14 + 1;
                              if (bVar42) break;
                              *piVar29 = iVar16 + iVar35;
                              piVar29 = piVar29 + 1;
                            }
                            local_94 = __s + 0x1db;
                            for (uVar14 = 0; uVar14 < local_40; uVar14 = uVar14 + 1) {
                              local_70 = (int *)FUN_0002ddfc(*local_94,&local_48,uVar14,param_1,
                                                             iVar15,uVar39);
                              if (local_70 != (int *)0x0) goto LAB_0002e3c8;
                              local_70 = (int *)0x0;
                              local_94 = local_94 + 1;
                            }
                            iVar35 = __s[0x128];
                            local_6c = (int *)FT_Stream_Seek(param_1,__s[0x175] + iVar15);
                            if (local_6c == (int *)0x0) {
                              iVar16 = FT_Stream_ReadChar(param_1,&local_6c);
                              if (local_6c == (int *)0x0) {
                                *(char *)(__s + 0x2db) = (char)iVar16;
                                __s[0x2e0] = 0;
                                if (iVar16 == 0) {
                                  __s[0x2de] = iVar35;
LAB_0002ee9e:
                                  local_6c = (int *)FT_Stream_ExtractFrame
                                                              (param_1,__s[0x2de],__s + 0x2dd);
                                }
                                else if (iVar16 == 3) {
                                  iVar35 = FT_Stream_ReadUShort(param_1,&local_6c);
                                  if (local_6c == (int *)0x0) {
                                    __s[0x2de] = iVar35 * 3 + 2;
                                    goto LAB_0002ee9e;
                                  }
                                }
                                else {
                                  local_6c = (int *)0x3;
                                }
                              }
                            }
                            local_70 = local_6c;
                          }
                        }
LAB_0002e3c8:
                        FUN_0002c48c(&local_48);
                        if (local_70 == (int *)0x0) goto LAB_0002e3d4;
                      }
                    }
                  }
                }
              }
              else {
LAB_0002e9d2:
                local_70 = (int *)0x3;
              }
            }
          }
        }
      }
    }
    else {
      local_70 = (int *)0x2;
    }
  }
LAB_0002e4a2:
  FUN_0002c48c(&local_68);
  local_74 = local_70;
  if (local_70 != (int *)0x0) {
    return local_70;
  }
  iVar15 = __s[3];
  __s[0x2e3] = iVar12;
  __s[0x2e2] = iVar13;
  iVar13 = __s[0x16c];
  param_2[1] = param_3;
  param_2[4] = iVar15;
  if (iVar13 == 0xffff && iVar12 == 0) {
    return (int *)0xb;
  }
  if ((char)__s[0x15b] == '\0') {
    if (bVar32) {
      uVar14 = 1000;
    }
    else {
      uVar14 = (uint)*(ushort *)(param_2 + 0x11);
    }
    __s[0x15c] = uVar14;
  }
  iVar12 = __s[0x15a];
  piVar29 = __s + 0x157;
  if (iVar12 < 0) {
    iVar12 = -iVar12;
  }
  if (iVar12 == 0x10000) {
    iVar12 = __s[0x15e];
  }
  else {
    iVar13 = FT_DivFix(__s[0x15c],iVar12);
    __s[0x15c] = iVar13;
    iVar13 = FT_DivFix(__s[0x157],iVar12);
    __s[0x157] = iVar13;
    iVar13 = FT_DivFix(__s[0x159],iVar12);
    __s[0x159] = iVar13;
    iVar13 = FT_DivFix(__s[0x158],iVar12);
    __s[0x158] = iVar13;
    iVar13 = FT_DivFix(__s[0x15a],iVar12);
    __s[0x15a] = iVar13;
    iVar13 = FT_DivFix(__s[0x15d],iVar12);
    __s[0x15d] = iVar13;
    iVar12 = FT_DivFix(__s[0x15e],iVar12);
  }
  __s[0x15e] = iVar12 >> 0x10;
  __s[0x15d] = (int)*(short *)((int)__s + 0x576);
  if (__s[0x1da] != 0) {
    piVar34 = __s + __s[0x1da] + 0x1db;
    do {
      piVar34 = piVar34 + -1;
      iVar12 = *piVar34;
      if (*(char *)(iVar12 + 0x40) == '\0') {
        iVar13 = __s[0x158];
        iVar15 = __s[0x159];
        iVar35 = __s[0x15a];
        *(int *)(iVar12 + 0x30) = *piVar29;
        *(int *)(iVar12 + 0x34) = iVar13;
        *(int *)(iVar12 + 0x38) = iVar15;
        *(int *)(iVar12 + 0x3c) = iVar35;
        iVar13 = __s[0x15e];
        iVar15 = __s[0x15c];
        *(int *)(iVar12 + 0x48) = __s[0x15d];
        *(int *)(iVar12 + 0x4c) = iVar13;
        *(int *)(iVar12 + 0x44) = iVar15;
      }
      else if ((char)__s[0x15b] != '\0') {
        uVar14 = __s[0x15c];
        if ((uVar14 < 2) || (uVar27 = *(uint *)(iVar12 + 0x44), uVar27 < 2)) {
          uVar27 = 1;
        }
        else if (uVar14 <= uVar27) {
          uVar27 = uVar14;
        }
        FT_Matrix_Multiply_Scaled(piVar29,iVar12 + 0x30,uVar27);
        FT_Vector_Transform_Scaled(iVar12 + 0x48,piVar29,uVar27);
        uVar39 = FT_MulDiv(*(undefined4 *)(iVar12 + 0x44),__s[0x15c],uVar27);
        *(undefined4 *)(iVar12 + 0x44) = uVar39;
      }
      uVar14 = (int)*(uint *)(iVar12 + 0x3c) >> 0x1f;
      iVar13 = (*(uint *)(iVar12 + 0x3c) ^ uVar14) - uVar14;
      if (iVar13 == 0x10000) {
        iVar13 = *(int *)(iVar12 + 0x4c);
      }
      else {
        uVar39 = FT_DivFix(*(undefined4 *)(iVar12 + 0x44),iVar13);
        *(undefined4 *)(iVar12 + 0x44) = uVar39;
        uVar39 = FT_DivFix(*(undefined4 *)(iVar12 + 0x30),iVar13);
        *(undefined4 *)(iVar12 + 0x30) = uVar39;
        uVar39 = FT_DivFix(*(undefined4 *)(iVar12 + 0x38),iVar13);
        *(undefined4 *)(iVar12 + 0x38) = uVar39;
        uVar39 = FT_DivFix(*(undefined4 *)(iVar12 + 0x34),iVar13);
        *(undefined4 *)(iVar12 + 0x34) = uVar39;
        uVar39 = FT_DivFix(*(undefined4 *)(iVar12 + 0x3c),iVar13);
        *(undefined4 *)(iVar12 + 0x3c) = uVar39;
        uVar39 = FT_DivFix(*(undefined4 *)(iVar12 + 0x48),iVar13);
        *(undefined4 *)(iVar12 + 0x48) = uVar39;
        iVar13 = FT_DivFix(*(undefined4 *)(iVar12 + 0x4c),iVar13);
      }
      *(int *)(iVar12 + 0x48) = (int)*(short *)(iVar12 + 0x4a);
      *(int *)(iVar12 + 0x4c) = iVar13 >> 0x10;
    } while (__s + 0x1db != piVar34);
  }
  if (bVar32) {
    uVar14 = __s[0x15c];
    iVar12 = __s[0x16c];
    iVar13 = __s[0x163];
    *param_2 = __s[2];
    if (iVar12 == 0xffff) {
      iVar12 = __s[0x128];
    }
    else {
      iVar12 = __s[0x124] + 1;
    }
    sVar4 = *(short *)((int)__s + 0x582);
    iVar15 = iVar13 + 0xffff >> 0x10;
    param_2[4] = iVar12;
    iVar12 = __s[0x162];
    iVar35 = (int)((ulonglong)((uVar14 & 0xffff) * 0xc) * 0xcccccccd >> 0x20) << 0xd;
    iVar16 = iVar35 >> 0x10;
    sVar5 = *(short *)((int)__s + 0x586);
    param_2[0x10] = iVar15;
    iVar15 = iVar15 - sVar5;
    *(short *)((int)param_2 + 0x46) = (short)((uint)(iVar13 + 0xffff) >> 0x10);
    uVar10 = *(undefined2 *)((int)__s + 0x54e);
    if (iVar15 <= iVar16) {
      *(short *)((int)param_2 + 0x4a) = (short)((uint)iVar35 >> 0x10);
    }
    uVar6 = *(undefined2 *)((int)__s + 0x552);
    *(short *)(param_2 + 0x11) = (short)uVar14;
    param_2[0xe] = (int)sVar5;
    *(short *)(param_2 + 0x12) = sVar5;
    if (iVar16 < iVar15) {
      *(short *)((int)param_2 + 0x4a) = (short)iVar15;
    }
    param_2[0xd] = (int)sVar4;
    param_2[0xf] = iVar12 + 0xffff >> 0x10;
    *(undefined2 *)(param_2 + 0x14) = uVar10;
    *(undefined2 *)((int)param_2 + 0x52) = uVar6;
    iVar12 = FUN_0002dcc4(__s,param_3);
    param_2[5] = iVar12;
    if (iVar12 == 0) {
      iVar12 = FUN_0002ccb0(__s,__s[0x176]);
      if (iVar12 != 0) {
        iVar12 = ft_mem_strdup(iVar11,iVar12,&local_48);
        param_2[5] = iVar12;
      }
    }
    else {
      pcVar18 = (char *)FUN_0002ccb0(__s,__s[0x14e]);
      pcVar38 = (char *)param_2[5];
      sVar19 = strlen(pcVar38);
      iVar12 = sVar19 + 1;
      pbVar41 = (byte *)(pcVar38 + (sVar19 - 7));
LAB_0002e74c:
      if ((6 < iVar12) && (pcVar38[6] == '+')) {
        pbVar20 = (byte *)(pcVar38 + -1);
        iVar13 = 1;
        bVar42 = true;
        pbVar28 = pbVar20;
        do {
          pbVar28 = pbVar28 + 1;
          if (*pbVar28 - 0x41 < 0x1a) {
            if (iVar13 == 6) goto LAB_0002e8ec;
          }
          else {
            bVar42 = false;
            if (iVar13 == 6) break;
          }
          iVar13 = iVar13 + 1;
        } while( true );
      }
LAB_0002e77c:
      if (__s[0x14f] != 0) {
        pcVar40 = (char *)FUN_0002ccb0(__s);
        if (pcVar40 != (char *)0x0) {
          pcVar38 = pcVar40;
        }
      }
      if (pcVar18 != (char *)0x0) {
        while (cVar1 = *pcVar18, cVar1 != '\0') {
          cVar2 = *pcVar38;
          if (cVar2 == cVar1) {
            pcVar38 = pcVar38 + 1;
            pcVar18 = pcVar18 + 1;
          }
          else if (cVar1 == '-' || cVar1 == ' ') {
            pcVar18 = pcVar18 + 1;
          }
          else {
            if (cVar2 != '-' && cVar2 != ' ') {
              if (cVar2 == '\0') {
                pcVar38 = (char *)ft_mem_strdup(iVar11,pcVar18,&local_48);
                pcVar18 = (char *)param_2[5];
                sVar19 = strlen(pcVar18);
                sVar21 = strlen(pcVar38);
                if ((int)sVar19 <= (int)sVar21) goto LAB_0002e8e8;
                if (sVar21 == 0) {
                  pcVar40 = (char *)0x1;
                  goto LAB_0002e8e4;
                }
                pcVar33 = pcVar18 + sVar19;
                pcVar36 = pcVar38 + sVar21;
                goto LAB_0002e8d4;
              }
              break;
            }
            pcVar38 = pcVar38 + 1;
          }
        }
      }
    }
    local_90 = &local_48;
    iVar11 = ft_mem_strdup(iVar11,"Regular",local_90);
    param_2[6] = iVar11;
    goto LAB_0002e79c;
  }
  iVar11 = __s[0x16c];
  if (iVar11 == 0xffff) goto LAB_0002e92e;
  goto LAB_0002e0b0;
LAB_0002e8ec:
  if (!bVar42) goto LAB_0002e77c;
  if (iVar12 != 7) {
    do {
      pbVar28 = pbVar20 + 8;
      pbVar20 = pbVar20 + 1;
      *pbVar20 = *pbVar28;
    } while (pbVar41 != pbVar20);
  }
  iVar12 = iVar12 + -7;
  pbVar41 = pbVar41 + -7;
  goto LAB_0002e74c;
LAB_0002e8e4:
  if ((int)sVar21 < (int)pcVar40) goto LAB_0002e98e;
  goto LAB_0002e8e8;
  while (pcVar38 != pcVar36) {
LAB_0002e8d4:
    pcVar33 = pcVar33 + -1;
    pcVar40 = pcVar38 + ((sVar21 + 1) - (int)pcVar36);
    pcVar36 = pcVar36 + -1;
    if (*pcVar33 != *pcVar36) goto LAB_0002e8e4;
  }
LAB_0002e98e:
  iVar11 = (sVar19 - sVar21) + -1;
  if (0 < iVar11) {
    pcVar40 = pcVar18 + (sVar19 - sVar21);
    do {
      pcVar40 = pcVar40 + -1;
      cVar1 = *pcVar40;
      if ((cVar1 - 0x2bU & 0xfd) != 0 && (cVar1 != ' ' && cVar1 != '_')) {
        pcVar18[iVar11 + 1] = '\0';
        break;
      }
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
LAB_0002e8e8:
  param_2[6] = (int)pcVar38;
LAB_0002e79c:
  uVar14 = 0x811;
  if (bVar7) {
    uVar14 = 0x819;
  }
  if ((char)__s[0x151] != '\0') {
    uVar14 = uVar14 | 4;
  }
  iVar12 = __s[0x152];
  iVar11 = __s[0x150];
  param_2[2] = uVar14;
  uVar14 = (uint)(iVar12 != 0);
  pcVar38 = (char *)FUN_0002ccb0(__s,iVar11);
  if (((pcVar38 != (char *)0x0) &&
      ((iVar11 = strcmp(pcVar38,"Bold"), iVar11 == 0 ||
       (iVar11 = strcmp(pcVar38,"Black"), iVar11 == 0)))) ||
     ((pcVar38 = (char *)param_2[6], pcVar38 != (char *)0x0 &&
      ((iVar11 = strncmp(pcVar38,"Bold",4), iVar11 == 0 ||
       (iVar11 = strncmp(pcVar38,"Black",5), iVar11 == 0)))))) {
    uVar14 = uVar14 | 2;
  }
  iVar11 = __s[0x16c];
  param_2[3] = uVar14;
  if (iVar11 == 0xffff) {
LAB_0002e92e:
    iVar11 = 0xffff;
    param_2[2] = param_2[2] | 0x200;
LAB_0002e0b0:
    uVar14 = param_2[9];
    if (uVar14 == 0) goto LAB_0002e0ba;
  }
  else {
    uVar14 = param_2[9];
    param_2[2] = param_2[2] | 0x1000;
    if (uVar14 == 0) {
      return local_74;
    }
  }
  uVar27 = 0;
  piVar29 = (int *)(param_2[10] + -4);
  do {
    piVar29 = piVar29 + 1;
    uVar27 = uVar27 + 1;
    if ((*(int *)(*piVar29 + 8) == 0x10003) || (*(short *)(*piVar29 + 8) == 0)) goto LAB_0002e100;
  } while (uVar27 < uVar14);
  if (iVar11 == 0xffff) {
    bVar32 = false;
  }
  if (bVar32) {
    return local_74;
  }
LAB_0002e0ba:
  local_40 = 0x10003;
  local_44 = 0x756e6963;
  local_48 = param_2;
  uVar27 = FT_CMap_New(cff_cmap_unicode_class_rec,0,&local_48);
  if ((uVar27 != 0) && ((uVar27 & 0xff) != 0xa3)) {
    return (int *)uVar27;
  }
  local_74 = (int *)0x0;
  if ((param_2[0x17] == 0) && (param_2[9] != uVar14)) {
    param_2[0x17] = *(int *)(param_2[10] + uVar14 * 4);
  }
LAB_0002e100:
  if (__s[0x1f] == 0) {
    return local_74;
  }
  iVar11 = __s[0x1e];
  uVar10 = (undefined2)iVar11;
  if (iVar11 == 0) {
    local_44 = 0x41444f42;
  }
  else if (iVar11 == 1) {
    local_44 = 0x41444245;
  }
  else {
    local_44 = 0x41444243;
    uVar10 = 2;
  }
  local_40 = CONCAT22(uVar10,7);
  local_48 = param_2;
  uVar14 = FT_CMap_New(cff_cmap_encoding_class_rec,0,&local_48);
  return (int *)uVar14;
}
