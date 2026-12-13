// 功能：功能未能确认；可见对 sqlite3_value_numeric_type、sqlite3_value_int64 的调用。
// rea decompile_all
// name: FUN_001a1bf4
// address: 0x1a1bf4
// body: available
// range: 0x1a1bf4-0x1a28d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001a1bf4(long *param_1,uint param_2,char *param_3,undefined8 param_4,undefined8 *param_5)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  bool bVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  char *pcVar19;
  void *pvVar20;
  size_t sVar21;
  uint *puVar22;
  uint *puVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  ulong uVar26;
  uint *extraout_x8;
  long lVar27;
  char *pcVar28;
  long *plVar29;
  long lVar30;
  char *pcVar31;
  ulong uVar32;
  uint *puVar33;
  undefined8 uVar34;
  long lVar35;
  uint uVar36;
  undefined **ppuVar37;
  int local_8c;
  long local_88;
  char *local_78;
  uint *local_68;
  uint local_60;
  int local_5c;
  int local_58;
  uint local_54;
  uint *local_50;
  ulong local_48;
  void *local_40;
  long *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_20;
  int local_1c;
  uint uStack_18;
  ulong local_14;
  undefined8 local_c;
  undefined4 local_4;
  
  lVar17 = *param_1;
  bVar8 = (param_2 & 0xffff) == 0;
  if (bVar8) {
    uVar34 = 0;
  }
  else {
    uVar34 = *param_5;
  }
  bVar8 = !bVar8;
  uVar10 = (uint)bVar8;
  if ((param_2 >> 0x10 & 1) == 0) {
    lVar35 = 0;
  }
  else {
    uVar10 = (uint)bVar8;
    lVar35 = param_5[(int)uVar10];
    uVar10 = uVar10 + 1;
  }
  if ((param_2 >> 0x11 & 1) == 0) {
    lVar30 = 0;
  }
  else {
    lVar30 = param_5[(int)uVar10];
    uVar10 = uVar10 + 1;
  }
  if ((param_2 >> 0x12 & 1) == 0) {
    lVar27 = 0;
  }
  else {
    lVar27 = param_5[(int)uVar10];
  }
  FUN_00167070(param_1);
  if ((lVar30 == 0) || (iVar11 = sqlite3_value_numeric_type(lVar30), iVar11 != 1)) {
    lVar18 = -0x8000000000000000;
  }
  else {
    lVar18 = sqlite3_value_int64(lVar30);
  }
  param_1[0xc] = lVar18;
  if ((lVar27 == 0) || (iVar11 = sqlite3_value_numeric_type(lVar27), iVar11 != 1)) {
    lVar18 = 0x7fffffffffffffff;
  }
  else {
    lVar18 = sqlite3_value_int64(lVar27);
  }
  param_1[0xd] = lVar18;
  if (param_3 == (char *)0x0) {
    uVar9 = *(undefined1 *)(lVar17 + 0x1c7);
  }
  else {
    uVar9 = *param_3 == 'D';
  }
  *(short *)(param_1 + 1) = (short)param_2;
  *(undefined1 *)((long)param_1 + 0x4c) = uVar9;
  if ((param_2 & 0xffff) < 2) {
    if ((param_2 & 0xffff) == 0) {
      if (lVar30 == 0 && lVar27 == 0) {
        pcVar19 = "ASC";
        if (*(char *)((long)param_1 + 0x4c) != '\0') {
          pcVar19 = "DESC";
        }
        lVar35 = sqlite3_mprintf("SELECT %s ORDER BY rowid %s",*(undefined8 *)(lVar17 + 0x1b0),
                                 pcVar19);
      }
      else {
        pcVar19 = "ASC";
        if (*(char *)((long)param_1 + 0x4c) != '\0') {
          pcVar19 = "DESC";
        }
        lVar35 = sqlite3_mprintf("SELECT %s WHERE rowid BETWEEN %lld AND %lld ORDER BY rowid %s",
                                 *(undefined8 *)(lVar17 + 0x1b0),param_1[0xc],lVar18,pcVar19);
      }
      if (lVar35 == 0) {
        return 7;
      }
      uVar10 = sqlite3_prepare_v3(*(undefined8 *)(lVar17 + 0x18),lVar35,0xffffffff,1,param_1 + 2,0);
      sqlite3_free(lVar35);
    }
    else {
      if ((param_1[2] == 0) && (uVar10 = FUN_00188a5c(param_1), uVar10 != 0)) {
        return uVar10;
      }
      uVar10 = sqlite3_bind_value(param_1[2],1,uVar34);
    }
    if (uVar10 != 0) {
      return uVar10;
    }
LAB_001a1dcc:
    uVar10 = FUN_00191224(param_1);
  }
  else {
    pcVar19 = (char *)sqlite3_value_text(uVar34);
    if ((pcVar19 == (char *)0x0) && (iVar11 = sqlite3_value_type(uVar34), iVar11 != 5)) {
      return 7;
    }
    *(undefined4 *)(param_1 + 4) = 0;
    if (lVar35 != 0) {
      uVar12 = sqlite3_value_int(lVar35);
      *(undefined4 *)(param_1 + 4) = uVar12;
    }
    local_30 = (undefined4)param_1[4];
    local_38 = *(long **)(lVar17 + 0x48);
    local_c = 0;
    local_2c = 0;
    local_14 = 0;
    local_4 = 0;
    uStack_28 = (undefined4)*(undefined8 *)(lVar17 + 0x38);
    uStack_24 = (undefined4)((ulong)*(undefined8 *)(lVar17 + 0x38) >> 0x20);
    local_20 = (uint)*(byte *)(lVar17 + 0x1c4);
    _local_1c = CONCAT44((param_2 & 0xffff) - 2,*(undefined4 *)(lVar17 + 0x30));
    if (pcVar19 == (char *)0x0) {
      param_1[3] = 0;
LAB_001a1d08:
      if ((param_1[3] == 0) ||
         ((uVar10 = FUN_00165a20(param_1 + 3,0xc), uVar10 == 0 &&
          (uVar10 = FUN_001172dc(param_1[3],0xc), uVar10 == 0)))) {
        lVar35 = *param_1;
        local_54 = 0;
        local_50 = (uint *)((ulong)local_50 & 0xffffffff00000000);
        local_48 = local_48 & 0xffffffff00000000;
        FUN_0019bd44(param_1,param_1[3],&local_50,&local_48,&local_54);
        if ((local_54 == 0) && ((1 < (int)local_50 && (*(char *)(lVar35 + 0x1c4) != '\0')))) {
          pvVar20 = (void *)sqlite3_malloc((int)local_50 * 0x28 + (int)local_48 * 0x10);
          if (pvVar20 == (void *)0x0) {
            local_54 = 7;
          }
          else {
            plVar29 = (long *)((long)pvVar20 + (long)(int)local_50 * 0x28);
            local_40 = pvVar20;
            local_38 = plVar29;
            FUN_0019bfa4(param_1,0,param_1[3],&local_40,&local_38,&local_54);
            local_50 = (uint *)CONCAT44(local_50._4_4_,
                                        (int)((long)local_40 - (long)pvVar20 >> 3) * -0x33333333);
            local_48 = CONCAT44(local_48._4_4_,(int)((long)local_38 - (long)plVar29 >> 3));
            if (local_54 == 0) {
              local_54 = FUN_001a0360(param_1,0,pvVar20);
              for (lVar35 = 0; (local_54 == 0 && ((int)lVar35 < (int)local_48)); lVar35 = lVar35 + 1
                  ) {
                local_54 = FUN_001a0360(param_1,plVar29[lVar35],pvVar20,(ulong)local_50 & 0xffffffff
                                       );
              }
            }
            sqlite3_free(pvVar20);
          }
        }
        FUN_001a1b20(param_1,param_1[3],&local_54);
        uVar10 = local_54;
        FUN_00165d20(lVar17 + 0x1d8);
        if (uVar10 != 0) {
          return uVar10;
        }
        param_1[6] = 0;
        param_1[7] = param_1[8];
        goto LAB_001a1dcc;
      }
    }
    else {
      uVar10 = 1;
      puVar33 = (uint *)0x0;
      sVar21 = strlen(pcVar19);
      local_8c = (int)sVar21;
      local_68 = (uint *)0x0;
      local_50 = (uint *)0x0;
      local_78 = pcVar19;
      do {
        local_14 = local_14 & 0xffffffff00000000;
        pcVar31 = local_78;
        for (iVar11 = local_8c; 0 < iVar11; iVar11 = iVar11 + -1) {
          cVar5 = *pcVar31;
          if ((cVar5 != ' ' && 3 < (byte)(cVar5 - 9U)) && (cVar5 == ' ' || (byte)(cVar5 - 9U) != 4))
          goto LAB_001a1efc;
          pcVar31 = pcVar31 + 1;
        }
        if (iVar11 == 0) {
          iVar13 = 0;
          uVar14 = 0x65;
        }
        else {
LAB_001a1efc:
          ppuVar37 = &PTR_s_OR_001b360d_0xc_001c9f90;
          do {
            iVar4 = (int)pcVar31;
            iVar7 = (int)local_78;
            if (*(char *)((long)ppuVar37 + 9) == '\0') {
              bVar6 = *(byte *)(ppuVar37 + 1);
              uVar14 = (uint)bVar6;
              if (((int)(uint)bVar6 <= iVar11) &&
                 (iVar13 = memcmp(pcVar31,*ppuVar37,(ulong)bVar6), iVar13 == 0)) {
                bVar6 = *(byte *)((long)ppuVar37 + 10);
                if ((bVar6 == 1) && ((pcVar31[4] == '/' && ((byte)(pcVar31[5] - 0x30U) < 10)))) {
                  uVar36 = 0;
                  lVar35 = 5;
                  while( true ) {
                    pbVar2 = (byte *)(pcVar31 + lVar35);
                    uVar14 = (uint)lVar35;
                    lVar35 = lVar35 + 1;
                    if (9 < (*pbVar2 - 0x30 & 0xff)) break;
                    uVar36 = (*pbVar2 - 0x30) + uVar36 * 10;
                  }
                }
                else {
                  uVar36 = 10;
                }
                if (((byte)pcVar31[(int)uVar14] < 0x2a) &&
                   ((0x30500003e01U >> ((ulong)(byte)pcVar31[(int)uVar14] & 0x3f) & 1) != 0)) {
                  puVar22 = (uint *)FUN_00131d30(0x40);
                  iVar13 = 0;
                  if (puVar22 == (uint *)0x0) goto LAB_001a22f4;
                  *puVar22 = (uint)bVar6;
                  puVar22[1] = uVar36;
                  iVar13 = uVar14 + (iVar4 - iVar7);
                  goto LAB_001a1fcc;
                }
              }
            }
            ppuVar37 = ppuVar37 + 2;
          } while (ppuVar37 != (undefined **)&DAT_001c9fd0);
          if (*pcVar31 == '\"') {
            lVar35 = 1;
            do {
              iVar15 = (int)lVar35;
              if (iVar11 <= iVar15) break;
              pcVar28 = pcVar31 + lVar35;
              lVar35 = lVar35 + 1;
            } while (*pcVar28 != '\"');
            iVar13 = (iVar4 - iVar7) + 1 + iVar15;
            if (iVar11 != iVar15) {
              uVar36 = 0;
              lVar35 = *local_38;
              local_48 = 0;
              uVar14 = FUN_00117240(local_38,local_30,pcVar31 + 1,iVar15 + -1);
              if (uVar14 == 0) {
                pvVar20 = (void *)0x0;
                puVar22 = (uint *)0x0;
                local_88 = 0;
                iVar11 = 0;
                do {
                  local_60 = 0;
                  local_5c = 0;
                  local_58 = 0;
                  local_54 = 0;
                  uVar14 = (**(code **)(lVar35 + 0x28))
                                     (local_48,&local_40,&local_60,&local_5c,&local_58,&local_54);
                  if (uVar14 == 0) {
                    puVar22 = (uint *)FUN_00134cbc(puVar22,(int)local_88 * 0x28 + 0xc0);
                    if ((puVar22 == (uint *)0x0) ||
                       (pvVar20 = (void *)FUN_00134cbc(pvVar20,iVar11 + local_60),
                       pvVar20 == (void *)0x0)) goto LAB_001a22d4;
                    (puVar22 + local_88 * 10 + 0x26)[0] = 0;
                    (puVar22 + local_88 * 10 + 0x26)[1] = 0;
                    (puVar22 + local_88 * 10 + 0x28)[0] = 0;
                    (puVar22 + local_88 * 10 + 0x28)[1] = 0;
                    (puVar22 + local_88 * 10 + 0x2a)[0] = 0;
                    (puVar22 + local_88 * 10 + 0x2a)[1] = 0;
                    (puVar22 + local_88 * 10 + 0x2c)[0] = 0;
                    (puVar22 + local_88 * 10 + 0x2c)[1] = 0;
                    (puVar22 + local_88 * 10 + 0x2e)[0] = 0;
                    (puVar22 + local_88 * 10 + 0x2e)[1] = 0;
                    memcpy((void *)((long)pvVar20 + (long)iVar11),local_40,(long)(int)local_60);
                    lVar30 = (long)(int)local_88;
                    iVar11 = iVar11 + local_60;
                    puVar22[lVar30 * 10 + 0x28] = local_60;
                    if (local_58 < iVar15 + -1) {
                      uVar36 = (uint)(pcVar31[(long)local_58 + 1] == '*');
                    }
                    else {
                      uVar36 = 0;
                    }
                    puVar22[lVar30 * 10 + 0x29] = uVar36;
                    if (local_5c < 1) {
                      uVar16 = 0;
                    }
                    else {
                      uVar16 = (uint)(pcVar31[local_5c] == '^');
                    }
                    uVar36 = (int)local_88 + 1;
                    puVar22[lVar30 * 10 + 0x2a] = uVar16;
                  }
                  local_88 = local_88 + 1;
                } while (uVar14 == 0);
                (**(code **)(lVar35 + 0x20))(local_48);
                local_48 = 0;
              }
              else {
                iVar11 = 0;
                pvVar20 = (void *)0x0;
                puVar22 = (uint *)0x0;
              }
              if (uVar14 != 0x65) goto LAB_001a2898;
              puVar23 = (uint *)FUN_00134cbc(puVar22,iVar11 + 0xc0 + uVar36 * 0x28);
              puVar22 = (uint *)0x0;
              if (puVar23 == (uint *)0x0) {
LAB_001a22d4:
                if (local_48 != 0) {
                  (**(code **)(lVar35 + 0x20))();
                }
                sqlite3_free(pvVar20);
                sqlite3_free(puVar22);
LAB_001a22f4:
                uVar14 = 7;
                goto LAB_001a289c;
              }
              memset(puVar23,0,0x98);
              *puVar23 = 5;
              *(uint **)(puVar23 + 8) = puVar23 + 0x10;
              puVar23[0x24] = uVar36;
              puVar23[0x25] = uStack_18;
              puVar22 = puVar23 + 0x10 + (long)(int)uVar36 * 10 + 0x16;
              if (pvVar20 != (void *)0x0) {
                memcpy(puVar22,pvVar20,(long)iVar11);
                sqlite3_free(pvVar20);
              }
              puVar24 = (undefined8 *)(*(long *)(puVar23 + 8) + 0x58);
              iVar4 = *(int *)(*(long *)(puVar23 + 8) + 0x50);
              for (iVar11 = 0; iVar11 < iVar4; iVar11 = iVar11 + 1) {
                piVar1 = (int *)(puVar24 + 1);
                *puVar24 = puVar22;
                puVar24 = puVar24 + 5;
                puVar22 = (uint *)((long)puVar22 + (long)*piVar1);
              }
              uVar14 = 0;
              puVar22 = puVar23;
              goto LAB_001a22cc;
            }
            uVar14 = 1;
          }
          else {
            uVar14 = uStack_18;
            lVar35 = 0;
            while( true ) {
              uVar36 = (uint)lVar35;
              if (local_1c <= (int)uVar36) break;
              pcVar28 = *(char **)(CONCAT44(uStack_24,uStack_28) + lVar35 * 8);
              sVar21 = strlen(pcVar28);
              iVar13 = (int)sVar21;
              if (((iVar13 < iVar11) && (pcVar31[iVar13] == ':')) &&
                 (iVar15 = sqlite3_strnicmp(pcVar28,pcVar31,sVar21 & 0xffffffff), iVar15 == 0)) {
                iVar13 = (iVar4 - iVar7) + 1 + iVar13;
                goto LAB_001a2368;
              }
              lVar35 = lVar35 + 1;
            }
            iVar13 = 0;
            uVar36 = uVar14;
LAB_001a2368:
            pcVar31 = local_78 + iVar13;
            lVar35 = *local_38;
            uVar26 = 0;
            do {
              uVar32 = uVar26 & 0xffffffff;
              iVar11 = (int)uVar26;
              if (local_8c - iVar13 <= iVar11) break;
              pcVar28 = pcVar31 + uVar26;
              uVar26 = uVar26 + 1;
            } while (*pcVar28 != '\"');
            uVar14 = FUN_00117240(local_38,local_30,pcVar31,uVar32,&local_48);
            if (uVar14 == 0) {
              local_60 = 0;
              local_5c = 0;
              local_54 = 0;
              local_58 = 0;
              uVar16 = (**(code **)(lVar35 + 0x28))
                                 (local_48,&local_40,&local_60,&local_5c,&local_58);
              if (uVar16 == 0) {
                puVar22 = (uint *)FUN_00131d30(local_60 + 0xc0);
                if (puVar22 == (uint *)0x0) {
                  uVar14 = 7;
                }
                else {
                  *puVar22 = 5;
                  *(uint **)(puVar22 + 8) = puVar22 + 0x10;
                  puVar22[0x24] = 1;
                  puVar22[0x25] = uVar36;
                  *(uint **)(puVar22 + 0x26) = puVar22 + 0x30;
                  puVar22[0x28] = local_60;
                  memcpy(puVar22 + 0x30,local_40,(long)(int)local_60);
                  if ((local_58 < local_8c - iVar13) && (pcVar31[local_58] == '*')) {
                    puVar22[0x29] = 1;
                    local_58 = local_58 + 1;
                  }
                  uVar12 = 0;
                  bVar8 = false;
                  while (0 < local_5c) {
                    if (pcVar31[(long)local_5c + -1] == '-') {
                      local_5c = local_5c + -1;
                      bVar8 = true;
                      uVar12 = 1;
                    }
                    else {
                      if ((local_20 == 0) || (pcVar31[(long)local_5c + -1] != '^')) break;
                      local_5c = local_5c + -1;
                      *(undefined4 *)(*(long *)(puVar22 + 8) + 0x68) = 1;
                    }
                  }
                  uVar14 = 0;
                  if (bVar8) {
                    local_14 = CONCAT44(local_14._4_4_,uVar12);
                  }
                }
                iVar11 = local_58;
              }
              else {
                puVar22 = (uint *)0x0;
                uVar14 = 0;
                if (uVar16 != 0x65 || iVar11 == 0) {
                  uVar14 = uVar16;
                }
              }
              (**(code **)(lVar35 + 0x20))(local_48);
            }
            else {
              puVar22 = (uint *)0x0;
            }
            iVar13 = iVar13 + iVar11;
LAB_001a2898:
            if (uVar14 == 0) {
LAB_001a22cc:
              if (puVar22 != (uint *)0x0) {
LAB_001a1fcc:
                uVar36 = *puVar22;
                if (uVar36 == 5) {
                  if ((int)local_14 == 0) {
                    uVar16 = 1;
                    goto LAB_001a2530;
                  }
                  puVar23 = (uint *)FUN_00131d30(0x40);
                  if (puVar23 != (uint *)0x0) {
                    *puVar23 = 2;
                    *(uint **)(puVar23 + 6) = puVar22;
                    *(uint **)(puVar22 + 2) = puVar23;
                    if (local_68 != (uint *)0x0) {
                      *(uint **)(puVar23 + 4) = local_68;
                      *(uint **)(local_68 + 2) = puVar23;
                    }
                    uVar14 = 0;
                    local_68 = puVar23;
                    goto LAB_001a289c;
                  }
LAB_001a1fec:
                  FUN_00165940(puVar22);
                  uVar14 = 7;
                  goto LAB_001a2544;
                }
                uVar16 = (uint)(*(long *)(puVar22 + 4) != 0);
LAB_001a2530:
                uVar3 = uVar16 ^ 1;
                uVar14 = uVar3 & uVar10;
                if (uVar14 != 0) {
                  FUN_00165940(puVar22);
                  goto LAB_001a2544;
                }
                if (((uVar10 ^ 1) & uVar16) == 0) {
                  if (puVar33 != (uint *)0x0) goto LAB_001a25a0;
LAB_001a25e4:
                  if (uVar16 == 0) {
                    uVar14 = 0;
                    FUN_0012408c(&local_50,puVar33,puVar22);
                    uVar10 = 1;
                    puVar33 = puVar22;
                    goto LAB_001a289c;
                  }
                }
                else {
                  puVar25 = (undefined4 *)FUN_00131d30(0x40);
                  if (puVar25 == (undefined4 *)0x0) goto LAB_001a1fec;
                  *puVar25 = 3;
                  FUN_0012408c(&local_50,puVar33,puVar25);
                  puVar33 = extraout_x8;
LAB_001a25a0:
                  uVar10 = uVar3;
                  if (uVar36 != 1) {
                    uVar10 = 0;
                  }
                  if ((uVar10 != 0) && (*puVar33 != 5)) {
LAB_001a25d0:
                    FUN_00165940(puVar22);
                    goto LAB_001a25d8;
                  }
                  uVar10 = uVar16;
                  if (uVar36 == 5) {
                    uVar10 = 0;
                  }
                  if (uVar10 == 0) goto LAB_001a25e4;
                  if (*puVar33 == 1) goto LAB_001a25d0;
                }
                if (local_50 == (uint *)0x0) {
                  local_50 = puVar22;
                }
                else {
                  *(uint **)(puVar33 + 6) = puVar22;
                  *(uint **)(puVar22 + 2) = puVar33;
                }
                puVar33 = puVar22;
                uVar10 = uVar3;
              }
            }
          }
        }
LAB_001a289c:
        local_8c = local_8c - iVar13;
        local_78 = local_78 + iVar13;
      } while (uVar14 == 0);
      if (uVar14 == 0x65) {
        if (local_50 == (uint *)0x0) {
          if (local_68 != (uint *)0x0) {
LAB_001a25d8:
            uVar14 = 1;
            goto LAB_001a2544;
          }
          uVar10 = 0;
        }
        else {
          uVar14 = uVar10;
          if (uVar10 != 0) goto LAB_001a2544;
          puVar33 = local_68;
          if (local_68 != (uint *)0x0) {
            for (; *(uint **)(puVar33 + 4) != (uint *)0x0; puVar33 = *(uint **)(puVar33 + 4)) {
            }
            *(uint **)(puVar33 + 4) = local_50;
            *(uint **)(local_50 + 2) = puVar33;
            local_50 = local_68;
          }
        }
      }
      else {
LAB_001a2544:
        uVar10 = uVar14;
        FUN_00165940(local_50);
        FUN_00165940(local_68);
        local_50 = (uint *)0x0;
      }
      param_1[3] = (long)local_50;
      if (uVar10 == 0) {
        if (local_c._4_4_ == 0) goto LAB_001a1d08;
        uVar10 = 1;
      }
    }
    FUN_00165940(param_1[3]);
    param_1[3] = 0;
    if (uVar10 == 0x12) {
      uVar10 = 1;
      FUN_001525d4(lVar17 + 0x10,"FTS expression tree is too large (maximum depth %d)",0xc);
    }
    else if (uVar10 == 1) {
      FUN_001525d4(lVar17 + 0x10,"malformed MATCH expression: [%s]",pcVar19);
    }
  }
  return uVar10;
}

