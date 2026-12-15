// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_bind_int 的调用。
// rea decompile_all
// name: FUN_0019ddc4
// address: 0x19ddc4
// body: available
// range: 0x19ddc4-0x19f373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0019ddc4(long param_1,int param_2,int param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  byte bVar4;
  int iVar5;
  bool bVar6;
  void *pvVar7;
  bool bVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *__s;
  void *pvVar19;
  long lVar20;
  undefined8 uVar21;
  byte *__src;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long lVar25;
  uint uVar26;
  char *pcVar27;
  int extraout_w8;
  int extraout_w8_00;
  long lVar28;
  uint uVar29;
  int *piVar30;
  ulong uVar31;
  ulong uVar32;
  long *plVar33;
  ulong uVar34;
  int local_a4;
  int local_84;
  int local_80;
  int local_7c;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_68;
  undefined8 local_60;
  void *local_58;
  ulong local_50;
  void *local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  undefined8 local_28;
  void *local_20;
  int local_18;
  
  local_58 = (void *)0x0;
  local_50 = 0;
  __s = (int *)sqlite3_malloc(0x328);
  if (__s == (int *)0x0) {
    local_80 = 7;
  }
  else {
    local_50 = local_50 & 0xffffffff00000000;
    local_38 = 0;
    iVar9 = FUN_00188918(param_1,0x16,&local_38,0);
    local_48 = (void *)CONCAT44(local_48._4_4_,iVar9);
    plVar1 = (long *)(__s + 0xb4);
    if (iVar9 == 0) {
      sqlite3_bind_int(local_38,1);
      iVar9 = sqlite3_step(local_38);
      if (iVar9 == 100) {
        pvVar19 = (void *)sqlite3_column_blob(local_38,0);
        iVar9 = sqlite3_column_bytes(local_38,0);
        if (pvVar19 != (void *)0x0) {
          FUN_00134768(&local_58,iVar9,&local_48);
          if ((int)local_48 == 0) {
            memcpy(local_58,pvVar19,(long)iVar9);
            local_50 = CONCAT44(local_50._4_4_,iVar9);
          }
        }
      }
      uVar10 = sqlite3_reset(local_38);
      if ((int)local_48 == 0) {
        local_48 = (void *)CONCAT44(local_48._4_4_,uVar10);
      }
    }
    uVar34 = 0;
    local_80 = (int)local_48;
    bVar6 = false;
    local_a4 = param_2;
    while (local_80 == 0 && 0 < local_a4) {
      iVar14 = *(int *)(param_1 + 0x1e0);
      local_78 = 0;
      local_80 = FUN_00188918(param_1,0x1c,&local_78,0);
      iVar9 = param_3;
      if (param_3 < 2) {
        iVar9 = 2;
      }
      sqlite3_bind_int(local_78,1,iVar9);
      iVar9 = sqlite3_step(local_78);
      if (iVar9 == 100) {
        uVar34 = sqlite3_column_int64(local_78,0);
        local_84 = sqlite3_column_int(local_78,1);
      }
      else {
        local_84 = -1;
      }
      local_80 = sqlite3_reset(local_78);
      if (local_80 == 0) {
        iVar13 = (int)local_50;
        iVar9 = 0;
        if ((int)local_50 != 0) {
          iVar9 = (int)local_50 + -2;
          local_48 = (void *)((ulong)local_48 & 0xffffffff00000000);
          local_38 = 0;
          if (0 < iVar9) {
            pcVar27 = (char *)((long)local_58 + (long)iVar9 + -1);
            do {
              if (-1 < *pcVar27) break;
              pcVar27 = pcVar27 + -1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
          local_50 = CONCAT44(local_50._4_4_,iVar9);
          iVar11 = FUN_00116ce8(0,(long)local_58 + (long)iVar9,&local_38);
          iVar11 = iVar11 + iVar9;
          bVar4 = *(byte *)((long)local_58 + (long)iVar11);
          if ((char)bVar4 < '\0') {
            iVar12 = FUN_00116d8c((long)local_58 + (long)iVar11,&local_48);
            iVar9 = extraout_w8_00;
          }
          else {
            iVar12 = 1;
            local_48 = (void *)CONCAT44(local_48._4_4_,(uint)bVar4);
            iVar9 = extraout_w8;
          }
          local_80 = 0;
          if (iVar13 != iVar11 + iVar12) {
            local_80 = 0x10b;
          }
          if (-1 < local_84) {
            lVar28 = (long)(iVar14 << 10);
            lVar20 = 0;
            if (lVar28 != 0) {
              lVar20 = (long)uVar34 / lVar28;
            }
            lVar25 = 0;
            if (lVar28 != 0) {
              lVar25 = (long)local_38 / lVar28;
            }
            if ((long)(uVar34 - lVar20 * lVar28) < (long)(local_38 - lVar25 * lVar28)) {
              local_50 = CONCAT44(local_50._4_4_,iVar13);
              goto LAB_0019e0fc;
            }
          }
          iVar9 = 1;
          bVar6 = true;
          local_84 = (int)local_48;
          uVar34 = local_38;
        }
      }
      else {
        iVar9 = 0;
      }
LAB_0019e0fc:
      if (local_84 < 0) break;
      memset(__s,0,0x328);
      __s[0xb2] = 1;
      if (local_80 == 0) {
        local_38 = 0;
        iVar13 = FUN_00188918(param_1,8,&local_38,0);
        if (iVar13 == 0) {
          sqlite3_bind_int64(local_38,1,uVar34 + 1);
          sqlite3_step(local_38);
          iVar14 = sqlite3_column_int(local_38,0);
          iVar13 = sqlite3_reset(local_38);
        }
        else {
          iVar14 = 0;
        }
        local_80 = iVar13;
        if ((iVar14 == 0) || ((iVar9 != 0 && (iVar14 == 1)))) {
          iVar13 = FUN_00188918(param_1,0xf,&local_38,0);
          bVar8 = false;
          if (iVar13 == 0) {
            sqlite3_bind_int64(local_38,1,uVar34 + 2);
            sqlite3_bind_int64(local_38,2,((long)(uVar34 + 1) / 0x400 + 1) * 0x400);
            iVar13 = sqlite3_step(local_38);
            bVar8 = false;
            if (iVar13 == 100) {
              iVar13 = sqlite3_column_type(local_38,0);
              bVar8 = iVar13 == 5;
            }
            iVar13 = sqlite3_reset(local_38);
          }
          local_80 = iVar13;
          if (bVar8) {
            __s[0xb2] = __s[0xb2] | 2;
          }
        }
      }
      else {
        iVar14 = 0;
      }
      if (local_80 == 0) {
        local_38 = 0;
        *plVar1 = 0;
        __s[0xb6] = 0;
        __s[0xb7] = 0;
        __s[0xb8] = 0;
        __s[0xb9] = 0;
        __s[0xba] = 0;
        __s[0xbb] = 0;
        __s[0xbc] = 0;
        __s[0xbd] = 0;
        __s[0xbe] = 0;
        __s[0xbf] = 0;
        __s[0xc0] = 0;
        __s[0xc1] = 0;
        __s[0xc2] = 0;
        __s[0xc3] = 0;
        __s[0xc4] = 0;
        __s[0xc5] = 0;
        __s[0xc6] = 0;
        __s[199] = 0;
        __s[200] = 0;
        __s[0xc9] = 0;
        pvVar19 = (void *)sqlite3_malloc(local_84 << 3);
        *plVar1 = (long)pvVar19;
        if (pvVar19 == (void *)0x0) {
          iVar13 = 7;
        }
        else {
          memset(pvVar19,0,(long)(local_84 << 3));
          iVar13 = FUN_00188918(param_1,0xc,&local_38,0);
          if (iVar13 == 0) {
            uVar32 = 0;
            sqlite3_bind_int64(local_38,1,uVar34);
            do {
              iVar12 = sqlite3_step(local_38);
              iVar11 = iVar13;
              if ((iVar12 != 100) || (local_84 <= (int)uVar32)) break;
              uVar21 = sqlite3_column_int64(local_38,1);
              uVar24 = sqlite3_column_int64(local_38,2);
              uVar23 = sqlite3_column_int64(local_38,3);
              uVar22 = sqlite3_column_blob(local_38,4);
              uVar10 = sqlite3_column_bytes(local_38,4);
              iVar11 = FUN_001312d8(uVar32 & 0xffffffff,0,uVar21,uVar24,uVar23,uVar22,uVar10,
                                    *plVar1 + uVar32 * 8);
              uVar32 = uVar32 + 1;
              __s[0xb6] = __s[0xb6] + 1;
            } while (iVar11 == 0);
            iVar12 = sqlite3_reset(local_38);
            iVar13 = iVar11;
            if (iVar11 == 0) {
              iVar13 = iVar12;
            }
          }
        }
        local_80 = iVar13;
      }
      if ((((local_80 == 0) && (__s[0xb6] == local_84)) &&
          (local_80 = FUN_0019cbdc(param_1,plVar1,__s + 0xae), local_80 == 0)) &&
         (local_80 = FUN_0019c3e4(param_1,plVar1), local_80 == 100)) {
        if ((iVar9 == 0) || (iVar14 < 1)) {
          local_48 = (void *)0x0;
          local_38 = 0;
          iVar9 = FUN_00188918(param_1,0x1d,&local_48,0);
          if (iVar9 == 0) {
            sqlite3_bind_int64(local_48,1,uVar34);
            sqlite3_bind_int64(local_48,2,(long)__s[0xb6]);
            iVar9 = sqlite3_step(local_48);
            if (iVar9 == 100) {
              iVar13 = sqlite3_column_int(local_48,0);
            }
            else {
              iVar13 = 0;
            }
            iVar9 = sqlite3_reset(local_48);
            if ((iVar9 == 0) && (iVar9 = FUN_00188918(param_1,10,&local_38,0), iVar9 == 0)) {
              iVar9 = sqlite3_step(local_38);
              if (iVar9 == 100) {
                lVar20 = sqlite3_column_int64(local_38,0);
                *(long *)(__s + 6) = lVar20;
                *(long *)(__s + 8) = lVar20 + -1 + (long)(iVar13 << 4);
              }
              iVar9 = sqlite3_reset(local_38);
              if ((iVar9 == 0) &&
                 (iVar9 = FUN_0018f670(param_1,*(undefined8 *)(__s + 8),0,0), iVar9 == 0)) {
                lVar20 = *(long *)(__s + 6);
                iVar11 = 0;
                iVar12 = 0x10;
                *__s = iVar13;
                *(ulong *)(__s + 2) = uVar34;
                __s[4] = iVar14;
                do {
                  lVar28 = (long)iVar11;
                  iVar14 = iVar13 * iVar11;
                  iVar12 = iVar12 + -1;
                  iVar11 = iVar11 + 1;
                  *(long *)(__s + lVar28 * 10 + 0xe) = lVar20 + iVar14;
                } while (iVar12 != 0);
              }
            }
          }
        }
        else {
          pvVar19 = *(void **)(__s + 0xc2);
          iVar9 = __s[0xc4];
          local_68 = 0;
          local_7c = FUN_00188918(param_1,0x20,&local_68,0);
          if (local_7c == 0) {
            local_60 = 0;
            sqlite3_bind_int64(local_68,1,uVar34 + 1);
            sqlite3_bind_int(local_68,2,iVar14 + -1);
            iVar13 = sqlite3_step(local_68);
            if (iVar13 != 100) {
              iVar9 = sqlite3_reset(local_68);
              goto LAB_0019e554;
            }
            lVar20 = sqlite3_column_int64(local_68,1);
            uVar21 = sqlite3_column_int64(local_68,2);
            FUN_0013dfac(local_68,3,&local_60,__s + 10);
            if (*(long *)(__s + 10) < 0) {
              *(long *)(__s + 10) = -*(long *)(__s + 10);
            }
            *(bool *)(__s + 0xc) = *(long *)(__s + 10) == 0;
            iVar13 = sqlite3_column_bytes(local_68,4);
            __src = (byte *)sqlite3_column_blob(local_68,4);
            uVar24 = local_60;
            local_38 = 0;
            iVar11 = FUN_00188918(param_1,0x22,&local_38,0);
            bVar8 = false;
            if (iVar11 == 0) {
              sqlite3_bind_int64(local_38,1,uVar24);
              iVar11 = sqlite3_step(local_38);
              bVar8 = iVar11 == 100;
              iVar11 = sqlite3_reset(local_38);
            }
            local_7c = iVar11;
            if ((iVar11 == 0) && (bVar8)) {
              local_70 = local_70 & 0xffffffff00000000;
              local_48 = (void *)0x0;
              local_7c = FUN_0019b500(param_1,uVar21,&local_48,&local_70,0);
              if (local_7c == 0) {
                local_7c = FUN_00134964(&local_38,local_48,local_70 & 0xffffffff);
                while( true ) {
                  iVar11 = local_18;
                  pvVar7 = local_20;
                  if ((local_7c != 0) || (local_38 == 0)) break;
                  local_7c = FUN_001347cc(&local_38);
                }
                iVar12 = iVar9;
                if (local_18 < iVar9) {
                  iVar12 = local_18;
                }
                iVar12 = memcmp(pvVar19,local_20,(long)iVar12);
                if (iVar12 == 0) {
                  iVar12 = iVar9 - iVar11;
                }
                bVar8 = 0 < iVar12;
                sqlite3_free(pvVar7);
              }
              sqlite3_free(local_48);
            }
            if ((local_7c == 0) && (bVar8)) {
              bVar4 = *__src;
              uVar32 = (ulong)bVar4;
              *(long *)(__s + 6) = lVar20;
              *(undefined8 *)(__s + 8) = local_60;
              uVar29 = (uint)bVar4;
              *(ulong *)(__s + 2) = uVar34;
              __s[4] = iVar14 + -1;
              iVar9 = (((int)local_60 + 1) - (int)lVar20) / 0x10;
              *__s = iVar9;
              uVar26 = uVar29;
              while (uVar26 = uVar26 + 1, (int)uVar26 < 0x10) {
                *(long *)(__s + (long)(int)uVar26 * 10 + 0xe) = lVar20 + (int)(iVar9 * uVar26);
              }
              uVar26 = (uint)bVar4;
              iVar14 = *(int *)(param_1 + 0x1c0);
              if (*(int *)(param_1 + 0x1c0) < iVar13) {
                iVar14 = iVar13;
              }
              *(long *)(__s + (long)(int)uVar29 * 10 + 0xe) = lVar20 + (int)(uVar26 * iVar9);
              FUN_00134768(__s + (ulong)uVar26 * 10 + 0x14,iVar14,&local_7c);
              if (local_7c == 0) {
                memcpy(*(void **)(__s + (long)(int)uVar29 * 10 + 0x14),__src,(long)iVar13);
                __s[(long)(int)uVar29 * 10 + 0x16] = iVar13;
                piVar30 = __s + (ulong)uVar26 * 10 + 0x10;
                lVar20 = (long)(int)(uVar26 - 1);
                uVar31 = uVar32;
                do {
                  if (local_7c != 0) break;
                  local_7c = FUN_00134964(&local_38,*(undefined8 *)(piVar30 + 4),piVar30[6]);
                  while ((local_38 != 0 && (local_7c == 0))) {
                    local_7c = FUN_001347cc(&local_38);
                  }
                  FUN_00134768(piVar30,local_18,&local_7c);
                  if (local_7c == 0) {
                    memcpy(*(void **)piVar30,local_20,(long)local_18);
                    piVar30[2] = local_18;
                    if (uVar31 != 0) {
                      local_70 = local_70 & 0xffffffff00000000;
                      local_48 = (void *)0x0;
                      *(undefined8 *)(piVar30 + (uVar32 * -5 + lVar20 * 5 + -1) * 2) = local_28;
                      local_7c = FUN_0019b500(param_1,local_28,&local_48,&local_70,0);
                      iVar9 = *(int *)(param_1 + 0x1c0);
                      if (*(int *)(param_1 + 0x1c0) < (int)local_70) {
                        iVar9 = (int)local_70;
                      }
                      FUN_00134768(piVar30 + -6,iVar9,&local_7c);
                      if (local_7c == 0) {
                        memcpy(*(void **)(piVar30 + (uVar32 * -5 + lVar20 * 5 + 2) * 2),local_48,
                               (long)(int)local_70);
                        piVar30[(uVar32 * -5 + lVar20 * 5 + 3) * 2] = (int)local_70;
                      }
                      sqlite3_free(local_48);
                    }
                  }
                  piVar30 = piVar30 + -10;
                  sqlite3_free(local_20);
                  bVar8 = uVar31 != 0;
                  uVar31 = uVar31 - 1;
                } while (bVar8);
              }
            }
            iVar9 = sqlite3_reset(local_68);
            if (local_7c == 0) {
              local_7c = iVar9;
            }
          }
          iVar9 = local_7c;
        }
LAB_0019e554:
        local_80 = iVar9;
        if ((iVar9 == 0) && (*__s != 0)) {
          plVar2 = (long *)(__s + 0xe);
          local_80 = 0;
          do {
            iVar13 = __s[0xc4];
            uVar21 = *(undefined8 *)(__s + 0xc6);
            pvVar19 = *(void **)(__s + 0xc2);
            iVar11 = __s[200];
            local_48 = (void *)((ulong)local_48 & 0xffffffff00000000);
            iVar9 = FUN_0011ff08(*(undefined8 *)(__s + 0x10),__s[0x12],pvVar19);
            iVar12 = iVar13 - iVar9;
            iVar14 = FUN_00116e00((long)iVar9);
            iVar15 = FUN_00116e00((long)iVar12);
            iVar14 = iVar12 + iVar15 + iVar14;
            iVar12 = FUN_00116e00((long)iVar11);
            iVar14 = iVar14 + iVar11 + iVar12;
            if ((0 < __s[0x16]) && (*(int *)(param_1 + 0x1c0) < iVar14 + __s[0x16])) {
              iVar14 = FUN_0018f670(param_1,*plVar2,*(undefined8 *)(__s + 0x14));
              local_48 = (void *)CONCAT44(local_48._4_4_,iVar14);
              __s[1] = __s[1] + 1;
              if (iVar14 == 0) {
                iVar9 = iVar9 + 1;
                lVar20 = *(long *)(__s + 0xe);
                plVar33 = (long *)(__s + 0x1e);
                iVar14 = 1;
                do {
                  local_38 = local_38 & 0xffffffff00000000;
                  iVar18 = (int)plVar33[-1];
                  iVar16 = FUN_0011ff08(plVar33[-2],iVar18,pvVar19);
                  iVar5 = iVar9 - iVar16;
                  iVar15 = FUN_00116e00();
                  iVar17 = FUN_00116e00();
                  iVar15 = iVar5 + iVar17 + iVar15;
                  if ((iVar18 == 0) || (iVar15 + (int)plVar33[1] <= *(int *)(param_1 + 0x1c0))) {
                    if ((int)plVar33[1] == 0) {
                      FUN_00134768(plVar33,*(undefined4 *)(param_1 + 0x1c0),&local_38);
                      if ((int)local_38 == 0) {
                        *(char *)*plVar33 = (char)iVar14;
                        iVar18 = FUN_00116cb4(*plVar33 + 1,lVar20);
                        *(int *)(plVar33 + 1) = iVar18 + 1;
                      }
                    }
                    FUN_00134768(plVar33,iVar15 + (int)plVar33[1],&local_38);
                    FUN_00134768(plVar33 + -2,iVar9,&local_38);
                    if ((int)local_38 == 0) {
                      if ((int)plVar33[-1] != 0) {
                        iVar15 = FUN_00116cb4(*plVar33 + (long)(int)plVar33[1],(long)iVar16);
                        *(int *)(plVar33 + 1) = (int)plVar33[1] + iVar15;
                      }
                      iVar15 = FUN_00116cb4(*plVar33 + (long)(int)plVar33[1],(long)iVar5);
                      iVar15 = iVar15 + (int)plVar33[1];
                      *(int *)(plVar33 + 1) = iVar15;
                      memcpy((void *)(*plVar33 + (long)iVar15),
                             (void *)((long)pvVar19 + (long)iVar16),(long)iVar5);
                      *(int *)(plVar33 + 1) = (int)plVar33[1] + iVar5;
                      memcpy((void *)plVar33[-2],pvVar19,(long)iVar9);
                      *(int *)(plVar33 + -1) = iVar9;
                    }
                    lVar20 = 0;
                  }
                  else {
                    uVar10 = FUN_0018f670(param_1,plVar33[-3],*plVar33);
                    local_38 = CONCAT44(local_38._4_4_,uVar10);
                    *(char *)*plVar33 = (char)iVar14;
                    iVar15 = FUN_00116cb4(*plVar33 + 1,lVar20 + 1);
                    lVar20 = plVar33[-3];
                    *(int *)(plVar33 + -1) = 0;
                    *(int *)(plVar33 + 1) = iVar15 + 1;
                    plVar33[-3] = lVar20 + 1;
                  }
                  if (((int)local_38 != 0) || (lVar20 == 0)) break;
                  iVar14 = iVar14 + 1;
                  plVar33 = plVar33 + 5;
                } while (iVar14 != 0x10);
                local_48 = (void *)CONCAT44(local_48._4_4_,(int)local_38);
              }
              __s[0x12] = 0;
              *plVar2 = *plVar2 + 1;
              __s[0x16] = 0;
              iVar9 = FUN_00116e00((long)iVar13);
              iVar14 = iVar11 + iVar12 + iVar13 + iVar9 + 1;
            }
            *(long *)(__s + 10) = *(long *)(__s + 10) + (long)iVar14;
            FUN_00134768(__s + 0x14,iVar14 + __s[0x16],&local_48);
            if ((int)local_48 == 0) {
              if (__s[0x16] == 0) {
                __s[0x16] = 1;
                **(undefined1 **)(__s + 0x14) = 0;
              }
              uVar10 = FUN_001349c8(__s + 0x14,__s + 0x10,pvVar19,iVar13,uVar21,iVar11);
              local_48 = (void *)CONCAT44(local_48._4_4_,uVar10);
            }
            local_80 = (int)local_48;
            if ((int)local_48 == 0) {
              local_80 = FUN_0019c3e4(param_1,plVar1);
            }
            if ((local_a4 <= __s[1]) && (local_80 == 100)) {
              local_80 = 0;
            }
          } while (local_80 == 100);
          if (local_80 != 0) goto LAB_0019f1ec;
          iVar9 = __s[0xb6];
          local_a4 = local_a4 - (__s[1] + 1);
          local_84 = 0;
          iVar14 = local_80;
          while (iVar9 = iVar9 + -1, -1 < iVar9 && iVar14 == 0) {
            lVar20 = 0;
            piVar30 = (int *)0x0;
            do {
              if (__s[0xb6] <= (int)lVar20) break;
              piVar30 = *(int **)(*plVar1 + lVar20 * 8);
              lVar20 = lVar20 + 1;
            } while (*piVar30 != iVar9);
            if (*(long *)(piVar30 + 10) == 0) {
              if ((*(long *)(piVar30 + 2) == 0) ||
                 (iVar14 = FUN_0018f704(param_1,piVar30), iVar14 == 0)) {
                iVar13 = *piVar30;
                local_38 = 0;
                iVar14 = FUN_00188918(param_1,0x1e,&local_38,0);
                if (iVar14 == 0) {
                  sqlite3_bind_int64(local_38,1,uVar34);
                  sqlite3_bind_int(local_38,2,iVar13);
                  sqlite3_step(local_38);
                  iVar14 = sqlite3_reset(local_38);
                }
              }
            }
            else {
              uVar21 = *(undefined8 *)(piVar30 + 0x14);
              iVar13 = piVar30[0x12];
              iVar11 = *piVar30;
              local_70 = 0;
              local_68 = 0;
              local_48 = (void *)0x0;
              local_40 = 0;
              local_38 = 0;
              local_30 = 0;
              iVar12 = FUN_00188918(param_1,0x20,&local_68,0);
              if (iVar12 == 0) {
                sqlite3_bind_int64(local_68,1,uVar34);
                sqlite3_bind_int(local_68,2,iVar11);
                iVar14 = sqlite3_step(local_68);
                if (iVar14 == 100) {
                  uVar23 = sqlite3_column_blob(local_68,4);
                  uVar10 = sqlite3_column_bytes(local_68,4);
                  uVar24 = sqlite3_column_int64(local_68,1);
                  iVar12 = FUN_00134b18(uVar23,uVar10,&local_48,uVar21,iVar13,&local_70);
                }
                else {
                  uVar24 = 0;
                }
                iVar14 = sqlite3_reset(local_68);
                if (iVar12 != 0) goto LAB_0019ee40;
                uVar32 = 0;
                while ((uVar31 = local_70, iVar14 == 0 && (local_70 != 0))) {
                  local_7c = 0;
                  local_60 = 0;
                  iVar14 = FUN_0019b500(param_1,local_70,&local_60,&local_7c,0);
                  if ((iVar14 == 0) &&
                     (iVar14 = FUN_00134b18(local_60,local_7c,&local_38,uVar21,iVar13,&local_70),
                     iVar14 == 0)) {
                    iVar14 = FUN_0018f670(param_1,uVar31,local_38,local_30 & 0xffffffff);
                  }
                  sqlite3_free(local_60);
                  uVar32 = uVar31;
                }
              }
              else {
                uVar24 = 0;
LAB_0019ee40:
                iVar14 = iVar12;
                uVar32 = 0;
              }
              if (iVar14 == 0 && uVar32 != 0) {
                local_60 = 0;
                iVar14 = FUN_00188918(param_1,0x11,&local_60,0);
                if (iVar14 == 0) {
                  sqlite3_bind_int64(local_60,1,uVar24);
                  sqlite3_bind_int64(local_60,2,uVar32 - 1);
                  sqlite3_step(local_60);
                  iVar14 = sqlite3_reset(local_60);
                  goto LAB_0019ef2c;
                }
              }
              else {
LAB_0019ef2c:
                if (iVar14 == 0) {
                  local_60 = 0;
                  iVar14 = FUN_00188918(param_1,0x21,&local_60,0);
                  if (iVar14 == 0) {
                    sqlite3_bind_int64(local_60,1,uVar32);
                    sqlite3_bind_blob(local_60,2,local_48,local_40 & 0xffffffff,0);
                    sqlite3_bind_int64(local_60,3,uVar34);
                    sqlite3_bind_int(local_60,4,iVar11);
                    sqlite3_step(local_60);
                    iVar14 = sqlite3_reset(local_60);
                    sqlite3_bind_null(local_60,2);
                  }
                }
              }
              sqlite3_free(local_48);
              sqlite3_free(local_38);
              local_84 = local_84 + 1;
            }
          }
          if ((iVar14 == 0) && (local_84 != __s[0xb6])) {
            local_48 = (void *)0x0;
            local_38 = 0;
            iVar14 = FUN_00188918(param_1,0x23,&local_48,0);
            if (iVar14 == 0) {
              iVar13 = 0;
              lVar28 = 0;
              sqlite3_bind_int64(local_48,1,uVar34);
              lVar20 = 0;
              while( true ) {
                iVar9 = (int)lVar28;
                iVar11 = sqlite3_step(local_48);
                if (iVar11 != 100) break;
                lVar25 = lVar20;
                if (iVar13 <= iVar9) {
                  iVar13 = iVar13 + 0x10;
                  lVar25 = sqlite3_realloc(lVar20,iVar13 * 4);
                  if (lVar25 == 0) {
                    iVar14 = 7;
                    break;
                  }
                }
                lVar20 = lVar28 * 4;
                lVar28 = lVar28 + 1;
                uVar10 = sqlite3_column_int(local_48,0);
                *(undefined4 *)(lVar25 + lVar20) = uVar10;
                lVar20 = lVar25;
              }
              iVar13 = sqlite3_reset(local_48);
              if (((iVar14 == 0) && (iVar14 = iVar13, iVar13 == 0)) &&
                 (iVar14 = FUN_00188918(param_1,0x1f,&local_38,0), iVar14 == 0)) {
                sqlite3_bind_int64(local_38,2,uVar34);
              }
            }
            else {
              iVar9 = 0;
              lVar20 = 0;
            }
            *(undefined1 *)(param_1 + 0x1c8) = 1;
            for (uVar32 = 0; iVar14 == 0 && (int)uVar32 < iVar9; uVar32 = uVar32 + 1) {
              if ((int)uVar32 == *(int *)(lVar20 + uVar32 * 4)) {
                iVar14 = 0;
              }
              else {
                sqlite3_bind_int(local_38,3);
                sqlite3_bind_int(local_38,1,uVar32 & 0xffffffff);
                sqlite3_step(local_38);
                iVar14 = sqlite3_reset(local_38);
              }
            }
            *(undefined1 *)(param_1 + 0x1c8) = 0;
            sqlite3_free(lVar20);
          }
          local_80 = iVar14;
          if (local_84 == 0) goto LAB_0019f1f4;
          FUN_00134768(&local_58,(int)local_50 + 0x14,&local_80);
          if (local_80 == 0) {
            iVar9 = FUN_00116cb4((long)local_58 + (long)(int)local_50,uVar34);
            iVar9 = iVar9 + (int)local_50;
            local_50._0_4_ = iVar9;
            iVar9 = FUN_00116cb4((long)local_58 + (long)iVar9,(long)local_84);
            local_50 = CONCAT44(local_50._4_4_,(int)local_50 + iVar9);
          }
          bVar6 = true;
        }
        else {
LAB_0019f1ec:
          if (local_84 == 0) goto LAB_0019f1f4;
        }
        *(long *)(__s + 10) = -*(long *)(__s + 10);
LAB_0019f1f4:
        iVar9 = 0xf;
        local_38 = CONCAT44(local_38._4_4_,local_80);
        piVar30 = __s + 0xa6;
LAB_0019f204:
        if (piVar30[6] < 1) goto code_r0x0019f210;
        if (iVar9 == 0) {
          FUN_00134768(__s + 0x1e,0xb,&local_38);
          if ((int)local_38 == 0) {
            **(undefined1 **)(__s + 0x1e) = 1;
            iVar9 = FUN_00116cb4(*(long *)(__s + 0x1e) + 1,*(undefined8 *)(__s + 0xe));
            __s[0x20] = iVar9 + 1;
          }
          iVar9 = 1;
        }
        piVar30 = __s + 0xe;
        do {
          if ((0 < piVar30[8]) && ((int)local_38 == 0)) {
            uVar10 = FUN_0018f670(param_1,*(undefined8 *)piVar30,*(undefined8 *)(piVar30 + 6));
            local_38 = CONCAT44(local_38._4_4_,uVar10);
          }
          piVar3 = piVar30 + 10;
          sqlite3_free(*(undefined8 *)(piVar30 + 6));
          sqlite3_free(*(undefined8 *)(piVar30 + 2));
          piVar30 = piVar3;
        } while (__s + (ulong)(iVar9 - 1) * 10 + 0x18 != piVar3);
        lVar20 = (long)iVar9;
        if ((int)local_38 == 0) {
          if ((char)__s[0xc] == '\0') {
            uVar21 = *(undefined8 *)(__s + 10);
          }
          else {
            uVar21 = 0;
          }
          uVar10 = FUN_0018f764(param_1,*(long *)(__s + 2) + 1,__s[4],*(undefined8 *)(__s + 6),
                                *(undefined8 *)(__s + 0xe),*(undefined8 *)(__s + 8),uVar21,
                                *(undefined8 *)(__s + lVar20 * 10 + 0x14),__s[lVar20 * 10 + 0x16]);
          local_38 = CONCAT44(local_38._4_4_,uVar10);
        }
        sqlite3_free(*(undefined8 *)(__s + lVar20 * 10 + 0x14));
        sqlite3_free(*(undefined8 *)(__s + lVar20 * 10 + 0x10));
        local_80 = (int)local_38;
LAB_0019f22c:
        if ((local_84 == 0) && ((char)__s[0xc] == '\0')) {
          FUN_0018f898(param_1,uVar34 + 1,*(undefined8 *)(__s + 10));
        }
      }
      FUN_00165934(plVar1);
    }
    if ((bVar6) && (local_80 == 0)) {
      local_38 = 0;
      iVar9 = FUN_00188918(param_1,0x17,&local_38,0);
      if (iVar9 == 0) {
        sqlite3_bind_int(local_38,1);
        sqlite3_bind_blob(local_38,2,local_58,local_50 & 0xffffffff,0);
        sqlite3_step(local_38);
        iVar9 = sqlite3_reset(local_38);
        sqlite3_bind_null(local_38,2);
      }
      local_80 = iVar9;
    }
    sqlite3_free(__s);
    sqlite3_free(local_58);
  }
  return local_80;
code_r0x0019f210:
  iVar9 = iVar9 + -1;
  sqlite3_free(*(undefined8 *)(piVar30 + 4));
  sqlite3_free(*(undefined8 *)piVar30);
  piVar30 = piVar30 + -10;
  if (iVar9 == -1) goto LAB_0019f22c;
  goto LAB_0019f204;
}

