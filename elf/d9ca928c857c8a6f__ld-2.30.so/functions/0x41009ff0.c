// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41011ee8、_dl_signal_error、FUN_41005b84、FUN_41012980、FUN_4100d7c0，使用字符串 "cannot allocate dependency buffer"，并访问全局量 DAT_41029954，根据条件分支处理。
// 名称：FUN_41009ff0
// 地址：0x41009ff0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41009ff0(int param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  uint extraout_r2;
  undefined1 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  uint *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  char *pcVar22;
  undefined4 *puVar23;
  int iVar24;
  int *piVar25;
  size_t __size;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  bool bVar29;
  int local_498;
  int *local_494 [2];
  undefined1 *local_48c;
  undefined1 **local_488;
  int local_484;
  uint local_480;
  int *local_47c;
  int local_478;
  int local_474;
  int *local_470;
  int local_46c;
  int *local_468;
  int *local_464;
  undefined4 *local_460;
  int local_45c;
  undefined1 auStack_454 [4];
  int local_450;
  int local_448;
  int local_444;
  undefined4 local_440;
  int local_43c;
  char *local_438;
  int local_434;
  undefined1 *local_430;
  undefined4 local_42c;
  undefined1 auStack_428 [1028];

  local_46c = param_1;
  iVar24 = -(param_3 * 0xc + 0x1fU & 0xfffffff8);
  puVar26 = (undefined1 *)((int)local_494 + iVar24 + -4);
  local_478 = param_4;
  *(byte *)(param_1 + 0x198) = *(byte *)(param_1 + 0x198) & 0x9f | 0x20;
  *(int *)((int)local_494 + iVar24) = param_1;
  *(int *)((int)local_494 + iVar24 + 4) = (int)local_494 + iVar24 + 8;
  *(undefined4 *)((int)local_494 + iVar24 + -4) = 0;
  if (param_3 == 0) {
    local_460 = (undefined4 *)0x1;
    iVar2 = local_46c;
    local_464 = (int *)((int)local_494 + iVar24 + -4);
  }
  else {
    puVar11 = auStack_454 + iVar24 + -0x2c;
    piVar25 = param_2;
    do {
      piVar3 = piVar25 + 1;
      iVar2 = *piVar25;
      *(undefined4 *)(puVar11 + -0xc) = 0;
      *(int *)(puVar11 + -8) = iVar2;
      *(undefined1 **)(puVar11 + -4) = puVar11;
      puVar11 = puVar11 + 0xc;
      *(byte *)(iVar2 + 0x198) = *(byte *)(iVar2 + 0x198) & 0x9f | 0x20;
      piVar25 = piVar3;
    } while (piVar3 != param_2 + param_3);
    local_460 = (undefined4 *)(param_3 + 1);
    iVar2 = *(int *)((int)local_494 + iVar24);
    local_464 = (int *)((int)local_494 + param_3 * 0xc + iVar24 + -4);
  }
  iVar18 = DAT_41029954;
  local_488 = &local_430;
  local_474 = 0x41029578;
  local_494[1] = (int *)((int)local_494 + iVar24 + -4);
  local_470 = (int *)((int)local_494 + iVar24 + -4);
  local_464[2] = 0;
  local_498 = 0x41029578;
  DAT_41029954 = 0;
  local_484 = iVar18;
  local_42c = 0x400;
  local_48c = auStack_428;
  local_430 = local_48c;
LAB_4100a0b4:
  iVar24 = *(int *)(iVar2 + 0x160);
  *local_470 = 1;
  if (iVar24 == 0) {
    piVar25 = (int *)0x0;
    if ((*(int *)(iVar2 + 0x1f8) == 0 && local_46c != iVar2) && (*(short *)(iVar2 + 0x15e) != 0)) {
      iVar24 = FUN_41011ee8(local_488,*(short *)(iVar2 + 0x15e),4);
      if (iVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate dependency buffer");
      }
      piVar25 = (int *)*local_488;
    }
  }
  else {
    piVar25 = (int *)0x0;
  }
  if (((*(int *)(iVar2 + 0x24) == 0) && (*(int *)(iVar2 + 0xf4) == 0)) &&
     (*(int *)(iVar2 + 0xec) == 0)) {
LAB_4100a0de:
    iVar24 = 0;
  }
  else {
    puVar19 = *(uint **)(iVar2 + 8);
    local_45c = *(int *)(*(int *)(iVar2 + 0x34) + 4);
    uVar12 = *puVar19;
    local_444 = local_478;
    local_440 = param_5;
    local_448 = iVar2;
    local_43c = local_45c;
    if (uVar12 == 0) goto LAB_4100a0de;
    iVar24 = 0;
    local_494[0] = &_rtld_global_ro;
    local_480 = 0x7ffffffd;
    local_47c = local_470;
    puVar11 = puVar26;
    local_468 = piVar25;
    do {
      while (uVar12 != 1) {
        puVar27 = puVar11;
        if ((uVar12 & 0xfffffffd) == local_480) {
          pcVar5 = (char *)(puVar19[1] + local_45c);
          iVar18 = FUN_41005b84(pcVar5);
          pcVar22 = pcVar5;
          if (iVar18 != 0) {
            if (__libc_enable_secure != 0) {
                    /* WARNING: Subroutine does not return */
              _dl_signal_error(0,pcVar5,0,"DST not allowed in SUID/SGID programs");
            }
            iVar4 = FUN_41012980(pcVar5);
            iVar10 = *(int *)(iVar2 + 0x1ac);
            if (iVar10 == 0) {
              if (iVar2 != local_498 && **(char **)(iVar2 + 4) != '\0') goto LAB_4100a920;
              iVar10 = FUN_4100d7c0();
              *(int *)(iVar2 + 0x1ac) = iVar10;
              if (!(iVar10 - 1U < 0xfffffffd || iVar10 == -2)) goto LAB_4100a6f4;
LAB_4100a2f8:
              uVar12 = FUN_41012980(iVar10);
            }
            else {
              if (iVar10 != -1) goto LAB_4100a2f8;
LAB_4100a6f4:
              uVar12 = 0;
            }
            if (uVar12 < _DAT_4102890c) {
              uVar12 = _DAT_4102890c;
            }
            if (4 < uVar12) {
              iVar4 = iVar18 * (uVar12 - 4) + iVar4;
            }
            iVar18 = -(iVar4 + 7U & 0xfffffff8);
            puVar27 = puVar11 + iVar18;
            pcVar22 = (char *)FUN_41005bf0(iVar2,pcVar5,(int)puVar11 + iVar18);
            if (*pcVar22 == '\0') {
              if (*puVar19 == local_480) {
                    /* WARNING: Subroutine does not return */
                _dl_signal_error(0,pcVar5,0,"empty dynamic string token substitution");
              }
              puVar27 = puVar11 + iVar18;
              if (_rtld_global_ro << 0x1f < 0) {
                FUN_4100bea0("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                             ,pcVar5);
                puVar27 = puVar11 + iVar18;
              }
              goto LAB_4100a246;
            }
          }
          local_438 = pcVar22;
          if (*local_494[0] << 0x1f < 0) {
            pcVar5 = *(char **)(iVar2 + 4);
            if ((*pcVar5 == '\0') && (pcVar5 = (char *)*_dl_argv, pcVar5 == (char *)0x0)) {
              pcVar5 = "<main program>";
            }
            FUN_4100bea0("load auxiliary object=%s requested by file=%s\n",pcVar22,pcVar5);
          }
          piVar25 = (int *)_dl_catch_exception(auStack_454,0x41009fc5,&local_448);
          iVar18 = local_434;
          if (local_450 != 0) {
            if (*puVar19 == local_480) {
              _dl_exception_free(auStack_454);
              goto LAB_4100a246;
            }
LAB_4100a358:
            local_464 = piVar25;
            if (piVar25 == (int *)0x0) {
              local_464 = (int *)0xffffffff;
            }
            goto LAB_4100a364;
          }
          iVar4 = local_47c[1];
          iVar10 = local_47c[2];
          *(int *)(puVar27 + -0x10) = *local_47c;
          *(int *)(puVar27 + -0xc) = iVar4;
          *(int *)(puVar27 + -8) = iVar10;
          piVar25 = local_47c;
          *local_47c = 0;
          piVar25[1] = iVar18;
          piVar25 = local_47c;
          if (local_468 != (int *)0x0) {
            local_468[iVar24] = iVar18;
            iVar24 = iVar24 + 1;
            iVar18 = local_434;
          }
          if ((*(byte *)(iVar18 + 0x198) & 0x60) == 0) {
            iVar4 = *(int *)(iVar18 + 0x10);
            local_460 = (undefined4 *)((int)local_460 + 1);
            local_47c[2] = (int)(puVar27 + -0x10);
            *(byte *)(iVar18 + 0x198) = *(byte *)(iVar18 + 0x198) & 0x9f | 0x20;
          }
          else {
            piVar3 = (int *)(puVar27 + -0x10);
            do {
              piVar20 = piVar3;
              piVar3 = (int *)piVar20[2];
              if (piVar3 == (int *)0x0) {
                iVar18 = *(int *)(puVar27 + -0xc);
                iVar4 = *(int *)(puVar27 + -8);
                *local_47c = *(int *)(puVar27 + -0x10);
                piVar25[1] = iVar18;
                piVar25[2] = iVar4;
                puVar27 = puVar27 + -0x10;
                goto LAB_4100a246;
              }
            } while (piVar3[1] != iVar18);
            local_47c[2] = (int)(puVar27 + -0x10);
            iVar4 = *(int *)(iVar18 + 0x10);
            if ((int *)piVar20[2] == local_464) {
              local_464 = piVar20;
            }
            piVar20[2] = ((int *)piVar20[2])[2];
          }
          if (iVar4 != 0) {
            *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar18 + 0xc);
          }
          if (*(int *)(iVar18 + 0xc) != 0) {
            *(int *)(*(int *)(iVar18 + 0xc) + 0x10) = iVar4;
          }
          iVar4 = *(int *)(puVar27 + -0xc);
          *(undefined4 *)(iVar18 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
          *(int *)(iVar4 + 0x10) = iVar18;
          if (*(int *)(iVar18 + 0x10) != 0) {
            *(int *)(*(int *)(iVar18 + 0x10) + 0xc) = iVar18;
          }
          *(int *)(iVar18 + 0xc) = iVar4;
          if (local_464 == local_47c) {
            local_464 = (int *)(puVar27 + -0x10);
          }
          else {
          }
          local_47c = (int *)(puVar27 + -0x10);
          puVar27 = puVar27 + -0x10;
        }
LAB_4100a246:
        puVar19 = puVar19 + 2;
        uVar12 = *puVar19;
        puVar11 = puVar27;
        puVar26 = puVar27;
        if (uVar12 == 0) goto LAB_4100a2ac;
      }
      pcVar22 = (char *)(local_45c + puVar19[1]);
      iVar18 = FUN_41005b84(pcVar22);
      if (iVar18 == 0) {
        pcVar5 = pcVar22;
        puVar27 = puVar11;
LAB_4100a1ee:
        local_438 = pcVar5;
        piVar25 = (int *)_dl_catch_exception(auStack_454,0x41009fc5,&local_448);
        iVar18 = local_434;
        if (local_450 != 0) goto LAB_4100a358;
        uVar12 = *(byte *)(local_434 + 0x198) & 0x60;
        puVar26 = puVar27;
        if ((*(byte *)(local_434 + 0x198) & 0x60) == 0) {
          puVar26 = puVar27 + -0x10;
          local_460 = (undefined4 *)((int)local_460 + 1);
          *(uint *)(puVar27 + -0x10) = uVar12;
          *(int *)(puVar27 + -0xc) = iVar18;
          *(uint *)(puVar27 + -8) = uVar12;
          piVar25 = local_464 + 2;
          local_464 = (int *)(puVar27 + -0x10);
          *piVar25 = (int)(puVar27 + -0x10);
          *(byte *)(iVar18 + 0x198) = *(byte *)(iVar18 + 0x198) & 0x9f | 0x20;
        }
        puVar27 = puVar26;
        if (local_468 != (int *)0x0) {
          local_468[iVar24] = iVar18;
          iVar24 = iVar24 + 1;
        }
        goto LAB_4100a246;
      }
      if (__libc_enable_secure != 0) {
                    /* WARNING: Subroutine does not return */
        _dl_signal_error(0,pcVar22,0,"DST not allowed in SUID/SGID programs");
      }
      iVar4 = FUN_41012980(pcVar22);
      iVar10 = *(int *)(iVar2 + 0x1ac);
      if (iVar10 == 0) {
        if (iVar2 != local_474 && **(char **)(iVar2 + 4) != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-deps.c",0xf4,
                       "_dl_map_object_deps");
        }
        iVar10 = FUN_4100d7c0();
        *(int *)(iVar2 + 0x1ac) = iVar10;
        if (!(iVar10 - 1U < 0xfffffffd || iVar10 == -2)) goto LAB_4100a288;
LAB_4100a1b4:
        uVar12 = FUN_41012980(iVar10);
      }
      else {
        if (iVar10 != -1) goto LAB_4100a1b4;
LAB_4100a288:
        uVar12 = 0;
      }
      if (uVar12 < _DAT_4102890c) {
        uVar12 = _DAT_4102890c;
      }
      if (4 < uVar12) {
        iVar4 = iVar18 * (uVar12 - 4) + iVar4;
      }
      iVar18 = -(iVar4 + 7U & 0xfffffff8);
      puVar27 = puVar11 + iVar18;
      puVar26 = puVar11 + iVar18;
      pcVar5 = (char *)FUN_41005bf0(iVar2,pcVar22,(int)puVar11 + iVar18);
      if (*pcVar5 != '\0') goto LAB_4100a1ee;
      puVar27 = puVar11 + iVar18;
      if (-1 < _rtld_global_ro << 0x1f) goto LAB_4100a246;
      FUN_4100bea0("cannot load auxiliary `%s\' because of empty dynamic string token substitution\n"
                   ,pcVar22);
      puVar19 = puVar19 + 2;
      uVar12 = *puVar19;
      puVar11 = puVar11 + iVar18;
    } while (uVar12 != 0);
LAB_4100a2ac:
    piVar25 = local_468;
  }
  if (piVar25 != (int *)0x0) {
    piVar25[iVar24] = 0;
    piVar3 = malloc(iVar24 * 8 + 0xc);
    if (piVar3 == (int *)0x0) {
      if (*local_488 != local_48c) {
        free(*local_488);
      }
                    /* WARNING: Subroutine does not return */
      _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate dependency list");
    }
    iVar18 = iVar24 * 4 + 4;
    *piVar3 = iVar2;
    FUN_41013380(piVar3 + 1,piVar25,iVar18);
    FUN_41013380(piVar3 + iVar24 + 2,piVar3,iVar18);
    DataMemoryBarrier(0x1b);
    *(int **)(iVar2 + 0x1f8) = piVar3;
    *(byte *)(iVar2 + 0x19a) = *(byte *)(iVar2 + 0x19a) | 1;
  }
  if (*local_470 == 0) goto LAB_4100a140;
  piVar25 = local_470;
  while (piVar25 = (int *)piVar25[2], piVar25 != (int *)0x0) {
    if (*piVar25 == 0) goto LAB_4100a83a;
  }
  local_464 = (int *)0x0;
LAB_4100a364:
  piVar25 = local_494[1];
  if (*local_488 != local_48c) {
    free(*local_488);
  }
  if (DAT_41029954 == 0 && local_484 != 0) {
    DAT_41029954 = local_484;
  }
  local_45c = *(int *)(local_46c + 0x1f8);
  if (local_45c != 0) {
    if ((*(byte *)(local_46c + 0x198) & 3) == 2) {
      if (*(int *)(local_46c + 0x160) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("map->l_searchlist.r_list == NULL","dl-deps.c",0x1d8,"_dl_map_object_deps");
      }
    }
    else {
      local_45c = 0;
    }
  }
  piVar3 = malloc((int)local_460 * 8 + 4);
  iVar24 = local_46c;
  if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate symbol search list");
  }
  piVar20 = (int *)0x0;
  piVar8 = piVar3 + (int)local_460 + 1;
  *(undefined4 **)(local_46c + 0x164) = local_460;
  *(int **)(local_46c + 0x160) = piVar8;
  do {
    iVar2 = *(int *)((int)piVar25 + 4);
    if ((local_478 == 0) || (-1 < (int)((uint)*(byte *)(iVar2 + 0x199) << 0x1e))) {
      piVar8[(int)piVar20] = iVar2;
      piVar20 = (int *)((int)piVar20 + 1);
      iVar2 = *(int *)((int)piVar25 + 4);
    }
    else {
      *(int *)(local_46c + 0x164) = *(int *)(local_46c + 0x164) + -1;
    }
    *(byte *)(iVar2 + 0x198) = *(byte *)(iVar2 + 0x198) & 0x9f;
    piVar25 = *(int **)((int)piVar25 + 8);
  } while (piVar25 != (int *)0x0);
  puVar6 = (undefined4 *)0x0;
  if (((_rtld_global_ro << 0x14 < 0) && (_rtld_global._0_4_ == local_46c)) &&
     (piVar20 != (int *)0x0)) {
    piVar25 = (int *)0x0;
    local_460 = puVar6;
    do {
      iVar2 = piVar8[(int)piVar25];
      if ((iVar24 != iVar2) &&
         ((*(int *)(iVar2 + 0x1d4) == 0 || (*(int *)(*(int *)(iVar2 + 0x1d4) + 4) == 0)))) {
        if ((*(int *)(iVar2 + 0xf4) != 0) || (*(int *)(iVar2 + 0xec) != 0)) {
                    /* WARNING: Subroutine does not return */
          _dl_signal_error(0x16,*(undefined4 *)(iVar2 + 4),0,
                           "Filters not supported with LD_TRACE_PRELINKING");
        }
        piVar8 = (int *)FUN_41009f7c(piVar3,iVar2);
        if (piVar20 < piVar8) {
                    /* WARNING: Subroutine does not return */
          FUN_41010b3c("cnt <= nlist","dl-deps.c",0x210,"_dl_map_object_deps");
        }
        if (piVar8 != (int *)0x0) {
          *(byte *)(*piVar3 + 0x198) =
               *(byte *)(*piVar3 + 0x198) & 0x9f | (byte)((extraout_r2 & 3) << 5);
          piVar15 = piVar3 + 1;
          while (piVar3 + (int)piVar8 != piVar15) {
            *(byte *)(*piVar15 + 0x198) = *(byte *)(*piVar15 + 0x198) & 0x9f;
            piVar16 = piVar15 + 1;
            iVar18 = *piVar15;
            piVar15 = piVar16;
            if (*(int *)(iVar18 + 0x60) != 0) {
              *(byte *)(iVar2 + 0x199) = *(byte *)(iVar2 + 0x199) | 0x80;
            }
          }
        }
        __size = ((int)piVar8 + 2) * 4;
        piVar15 = malloc(__size);
        *(int **)(iVar2 + 0x1d4) = piVar15;
        if (piVar15 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
          _dl_signal_error(0xc,*(undefined4 *)(local_46c + 4),0,"cannot allocate symbol search list"
                          );
        }
        piVar15[1] = (int)piVar8;
        *piVar15 = (int)(piVar15 + 2);
        FUN_41013380(piVar15 + 2,piVar3,__size - 8);
        piVar8 = *(int **)(iVar24 + 0x160);
      }
      piVar25 = (int *)((int)piVar25 + 1);
    } while (piVar25 != piVar20);
    puVar6 = local_460;
  }
  iVar24 = local_46c;
  if (*piVar8 != local_46c) {
                    /* WARNING: Subroutine does not return */
    FUN_41010b3c("map->l_searchlist.r_list[0] == map","dl-deps.c",0x229,"_dl_map_object_deps");
  }
  puVar13 = *(undefined4 **)(local_46c + 0x1fc);
  if (puVar13 == (undefined4 *)0x0) {
    FUN_41013380(piVar3,piVar8,(int)piVar20 << 2);
    FUN_4100f4d8(piVar3 + 1,(int)piVar20 + -1,0,0);
    piVar3[(int)piVar20] = 0;
    DataMemoryBarrier(0x1b);
    *(int **)(local_46c + 0x1f8) = piVar3;
    *(byte *)(local_46c + 0x19a) = *(byte *)(local_46c + 0x19a) | 1;
    goto LAB_4100a54e;
  }
  if (piVar20 < (int *)0x2) {
    puVar14 = (undefined4 *)*puVar13;
    if (puVar14 == (undefined4 *)0x0) {
      local_460 = puVar14;
      FUN_41013380(piVar3,piVar8,(int)piVar20 << 2);
      FUN_4100f4d8(piVar3 + 1,(int)piVar20 + -1,local_460);
      piVar3[(int)piVar20] = (int)local_460;
      DataMemoryBarrier(0x1b);
      *(int **)(local_46c + 0x1f8) = piVar3;
      *(byte *)(local_46c + 0x19a) = *(byte *)(local_46c + 0x19a) | 1;
      goto LAB_4100a54e;
    }
    local_460 = (undefined4 *)((int)piVar20 << 2);
LAB_4100a458:
    puVar23 = puVar13 + 1;
    puVar17 = (undefined4 *)0x0;
    local_470 = piVar20;
    local_468 = piVar3;
    do {
      while ((*(byte *)(puVar23[(int)puVar17] + 0x198) & 0x60) != 0) {
        puVar6 = malloc((*(int *)(iVar24 + 0x200) + 1) * 4);
        puVar28 = puVar17;
        if (puVar6 != (void *)0x0) {
          FUN_41013380(puVar6 + 1,puVar23,(int)puVar17 * 4);
          puVar14 = (undefined4 *)*puVar13;
          puVar28 = (undefined4 *)((int)puVar17 + 1);
          if (puVar28 < puVar14) {
            puVar9 = puVar17;
            piVar25 = puVar23 + (int)puVar17 + 1;
            do {
              piVar3 = piVar25 + 1;
              bVar1 = *(byte *)(*piVar25 + 0x198);
              puVar21 = (undefined4 *)(uint)bVar1;
              bVar29 = (bVar1 & 0x60) == 0;
              if (bVar29) {
                puVar21 = puVar6 + (int)puVar9;
                puVar9 = (undefined4 *)((int)puVar9 + 1);
              }
              if (bVar29) {
                puVar21[1] = *piVar25;
              }
              piVar25 = piVar3;
            } while (puVar23 + (int)puVar14 != piVar3);
            puVar28 = (undefined4 *)((int)puVar28 + (int)puVar14 + (-1 - (int)puVar17));
            puVar17 = puVar9;
          }
          *puVar6 = puVar17;
        }
        puVar14 = (undefined4 *)*puVar13;
        puVar17 = (undefined4 *)((int)puVar28 + 1);
        if (puVar14 <= puVar17) goto LAB_4100a4e0;
      }
      puVar17 = (undefined4 *)((int)puVar17 + 1);
    } while (puVar17 < puVar14);
LAB_4100a4e0:
    piVar20 = local_470;
    piVar3 = local_468;
    if ((int *)0x1 < local_470) goto LAB_4100a4ea;
  }
  else {
    local_460 = (undefined4 *)((int)piVar20 * 4);
    piVar25 = piVar8 + 1;
    do {
      piVar15 = piVar25 + 1;
      *(byte *)(*piVar25 + 0x198) = *(byte *)(*piVar25 + 0x198) & 0x9f | 0x20;
      piVar25 = piVar15;
    } while (piVar8 + (int)piVar20 != piVar15);
    puVar14 = (undefined4 *)*puVar13;
    if (puVar14 != (undefined4 *)0x0) goto LAB_4100a458;
LAB_4100a4ea:
    piVar15 = (int *)0x1;
    piVar25 = piVar8;
    do {
      piVar25 = piVar25 + 1;
      piVar15 = (int *)((int)piVar15 + 1);
      *(byte *)(*piVar25 + 0x198) = *(byte *)(*piVar25 + 0x198) & 0x9f;
    } while (piVar15 < piVar20);
  }
  FUN_41013380(piVar3,piVar8,local_460);
  FUN_4100f4d8(piVar3 + 1,(int)piVar20 + -1,0);
  piVar3[(int)piVar20] = 0;
  DataMemoryBarrier(0x1b);
  *(int **)(local_46c + 0x1f8) = piVar3;
  *(byte *)(local_46c + 0x19a) = *(byte *)(local_46c + 0x19a) | 1;
  if (puVar6 != (undefined4 *)0x0) {
    DataMemoryBarrier(0x1b);
    uVar7 = *(undefined4 *)(local_46c + 0x1fc);
    *(undefined4 **)(local_46c + 0x1fc) = puVar6;
    FUN_4100d8c8(uVar7);
  }
LAB_4100a54e:
  if (local_45c != 0) {
    FUN_4100d8c8(local_45c);
  }
  if (local_464 == (int *)0x0) {
    return;
  }
  piVar25 = local_464;
  if (local_464 == (int *)0xffffffff) {
    piVar25 = (int *)0x0;
  }
  _dl_signal_exception(piVar25,auStack_454);
LAB_4100a920:
                    /* WARNING: Subroutine does not return */
  FUN_41010b3c("(l)->l_name[0] == \'\\0\' || IS_RTLD (l)","dl-deps.c",0x11f,"_dl_map_object_deps");
LAB_4100a83a:
  local_470 = piVar25;
LAB_4100a140:
  iVar2 = local_470[1];
  goto LAB_4100a0b4;
}
