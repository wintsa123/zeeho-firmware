// 功能：功能未能确认；可见对 FcInitBringUptoDate、FcConfigGetCurrent 的调用。
// rea decompile_all
// name: FcFontSetList
// address: 0x117804
// body: available
// range: 0x117804-0x117f67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcFontSetList(long param_1,long param_2,int param_3,undefined8 param_4,int *param_5)

{
  bool bVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong *puVar15;
  double *extraout_x1;
  int iVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  uint uVar21;
  undefined8 *puVar22;
  int *piVar23;
  char *__s1;
  ulong *puVar24;
  void *pvVar25;
  int *piVar26;
  uint uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  int *local_8070;
  long local_8048;
  long local_8040;
  long local_8038;
  undefined8 local_8028;
  int local_8020 [2];
  undefined8 local_8018 [4099];
  
  if ((param_1 != 0) ||
     ((iVar9 = FcInitBringUptoDate(), iVar9 != 0 && (lVar10 = FcConfigGetCurrent(), lVar10 != 0))))
  {
    local_8020[0] = 0;
    memset(local_8018,0,0x8018);
    bVar1 = param_5 == (int *)0x0;
    if (bVar1) {
      param_5 = (int *)FUN_0011a004();
    }
    for (local_8038 = 0; (int)local_8038 < param_3; local_8038 = local_8038 + 1) {
      piVar26 = *(int **)(param_2 + local_8038 * 8);
      if (piVar26 != (int *)0x0) {
        for (local_8040 = 0; (int)local_8040 < *piVar26; local_8040 = local_8040 + 1) {
          iVar9 = FUN_001176f8(param_4,*(undefined8 *)(*(long *)(piVar26 + 2) + local_8040 * 8));
          if (iVar9 != 0) {
            iVar9 = FUN_0011c1f8(param_4,0x2a,0,&local_8028);
            if (iVar9 != 0) {
              local_8028 = FUN_001107a0();
            }
            uVar2 = local_8028;
            uVar21 = 0;
            uVar20 = *(undefined8 *)(*(long *)(piVar26 + 2) + local_8040 * 8);
            for (lVar10 = 0; (int)lVar10 < *param_5; lVar10 = lVar10 + 1) {
              uVar6 = thunk_FUN_0011ad20(*(undefined8 *)(*(long *)(param_5 + 2) + lVar10 * 8));
              lVar19 = FUN_0011b5e0(uVar20,uVar6);
              if (lVar19 != 0) {
                puVar24 = *(ulong **)(lVar19 + 8);
                if (((ulong)puVar24 & 1) != 0) {
                  puVar24 = (ulong *)(lVar19 + ((ulong)puVar24 & 0xfffffffffffffffe));
                }
                uVar27 = 0;
                while (puVar24 != (ulong *)0x0) {
                  uVar6 = FUN_0011af14(puVar24 + 1);
                  switch(uVar6) {
                  case 1:
                  case 4:
                  case 7:
                    uVar3 = (uint)extraout_x1;
                    break;
                  case 2:
                    uVar3 = (uint)(double)extraout_x1;
                    break;
                  case 3:
                    uVar3 = FUN_0011e444(extraout_x1);
                    break;
                  case 5:
                    uVar3 = (int)(*extraout_x1 * 100.0) ^ (int)(extraout_x1[1] * 100.0) ^
                            (int)(extraout_x1[2] * 100.0) ^ (int)(extraout_x1[3] * 100.0);
                    break;
                  case 6:
                    uVar3 = FcCharSetCount(extraout_x1);
                    break;
                  case 8:
                    uVar3 = FcLangSetHash(extraout_x1);
                    break;
                  case 9:
                    uVar3 = FUN_0011d3d8(extraout_x1);
                    break;
                  default:
                    uVar3 = 0;
                  }
                  uVar27 = uVar27 ^ uVar3;
                  puVar14 = (ulong *)*puVar24;
                  if (((ulong)puVar14 & 1) != 0) {
                    puVar14 = (ulong *)((long)puVar24 + ((ulong)puVar14 & 0xfffffffffffffffe));
                  }
                  puVar24 = puVar14;
                }
                uVar21 = uVar21 ^ uVar27;
              }
            }
            local_8070 = local_8020 + ((ulong)(uVar21 % 0x1003) + 1) * 2;
            while (piVar23 = *(int **)local_8070, piVar23 != (int *)0x0) {
              if (piVar23[2] == uVar21) {
                uVar17 = *(undefined8 *)(piVar23 + 4);
                lVar10 = 0;
                do {
                  if (*param_5 <= (int)lVar10) goto LAB_00117a64;
                  uVar6 = thunk_FUN_0011ad20(*(undefined8 *)(*(long *)(param_5 + 2) + lVar10 * 8));
                  lVar19 = FUN_0011b5e0(uVar17,uVar6);
                  uVar6 = thunk_FUN_0011ad20(*(undefined8 *)(*(long *)(param_5 + 2) + lVar10 * 8));
                  lVar11 = FUN_0011b5e0(uVar20,uVar6);
                  if (lVar19 != 0 || lVar11 != 0) {
                    if (lVar19 == 0 || lVar11 == 0) break;
                    puVar24 = *(ulong **)(lVar19 + 8);
                    if (((ulong)puVar24 & 1) != 0) {
                      puVar24 = (ulong *)(lVar19 + ((ulong)puVar24 & 0xfffffffffffffffe));
                    }
                    puVar14 = *(ulong **)(lVar11 + 8);
                    if (((ulong)puVar14 & 1) != 0) {
                      puVar14 = (ulong *)(lVar11 + ((ulong)puVar14 & 0xfffffffffffffffe));
                    }
                    puVar15 = puVar24;
                    while (puVar15 != (ulong *)0x0) {
                      puVar13 = puVar14;
                      while( true ) {
                        if (puVar13 == (ulong *)0x0) goto LAB_00117c78;
                        auVar29 = FUN_0011af14(puVar15 + 1);
                        auVar28 = FUN_0011af14(puVar13 + 1);
                        iVar9 = FcValueEqual(auVar29._0_8_,auVar29._8_8_,auVar28._0_8_,auVar28._8_8_
                                            );
                        if (iVar9 != 0) break;
                        puVar12 = (ulong *)*puVar13;
                        if (((ulong)puVar12 & 1) != 0) {
                          puVar12 = (ulong *)((long)puVar13 + ((ulong)puVar12 & 0xfffffffffffffffe))
                          ;
                        }
                        puVar13 = puVar12;
                      }
                      puVar13 = (ulong *)*puVar15;
                      if (((ulong)puVar13 & 1) != 0) {
                        puVar13 = (ulong *)((long)puVar15 + ((ulong)puVar13 & 0xfffffffffffffffe));
                      }
                      puVar15 = puVar13;
                    }
                    while (puVar14 != (ulong *)0x0) {
                      puVar15 = puVar24;
                      while( true ) {
                        if (puVar15 == (ulong *)0x0) goto LAB_00117c78;
                        auVar29 = FUN_0011af14(puVar15 + 1);
                        auVar28 = FUN_0011af14(puVar14 + 1);
                        iVar9 = FcValueEqual(auVar29._0_8_,auVar29._8_8_,auVar28._0_8_,auVar28._8_8_
                                            );
                        if (iVar9 != 0) break;
                        puVar13 = (ulong *)*puVar15;
                        if (((ulong)puVar13 & 1) != 0) {
                          puVar13 = (ulong *)((long)puVar15 + ((ulong)puVar13 & 0xfffffffffffffffe))
                          ;
                        }
                        puVar15 = puVar13;
                      }
                      puVar15 = (ulong *)*puVar14;
                      if (((ulong)puVar15 & 1) != 0) {
                        puVar15 = (ulong *)((long)puVar14 + ((ulong)puVar15 & 0xfffffffffffffffe));
                      }
                      puVar14 = puVar15;
                    }
                  }
                  lVar10 = lVar10 + 1;
                } while( true );
              }
LAB_00117c78:
              local_8070 = piVar23;
            }
            puVar22 = malloc(0x18);
            if (puVar22 == (undefined8 *)0x0) goto LAB_00117ea4;
            *puVar22 = 0;
            *(uint *)(puVar22 + 1) = uVar21;
            lVar10 = FcPatternCreate();
            puVar22[2] = lVar10;
            if (lVar10 == 0) {
LAB_00117e9c:
              free(puVar22);
              goto LAB_00117ea4;
            }
            iVar9 = -1;
            iVar7 = -1;
            iVar5 = -1;
            for (local_8048 = 0; (int)local_8048 < *param_5; local_8048 = local_8048 + 1) {
              lVar10 = local_8048 * 8;
              __s1 = *(char **)(*(long *)(param_5 + 2) + lVar10);
              iVar4 = strcmp(__s1,"family");
              if ((iVar4 == 0) || (iVar4 = strcmp(__s1,"familylang"), iVar4 == 0)) {
                if (iVar5 < 0) {
                  iVar5 = FUN_00117318(uVar20,2,uVar2);
                }
                iVar4 = iVar5;
              }
              else {
                iVar4 = strcmp(__s1,"fullname");
                if ((iVar4 == 0) || (iVar4 = strcmp(__s1,"fullnamelang"), iVar4 == 0)) {
                  if (iVar7 < 0) {
                    iVar7 = FUN_00117318(uVar20,6,uVar2);
                  }
                  iVar4 = iVar7;
                }
                else {
                  iVar4 = strcmp(__s1,"style");
                  if ((iVar4 == 0) || (iVar4 = strcmp(__s1,"stylelang"), iVar4 == 0)) {
                    iVar4 = iVar9;
                    if (iVar9 < 0) {
                      iVar4 = FUN_00117318(uVar20,4,uVar2);
                    }
                    iVar9 = iVar4;
                  }
                  else {
                    iVar4 = 0;
                  }
                }
              }
              uVar6 = thunk_FUN_0011ad20(*(undefined8 *)(*(long *)(param_5 + 2) + lVar10));
              lVar19 = FUN_0011b5e0(uVar20,uVar6);
              if (lVar19 != 0) {
                puVar24 = *(ulong **)(lVar19 + 8);
                if (((ulong)puVar24 & 1) != 0) {
                  puVar24 = (ulong *)(lVar19 + ((ulong)puVar24 & 0xfffffffffffffffe));
                }
                iVar16 = 0;
                while (puVar24 != (ulong *)0x0) {
                  uVar17 = puVar22[2];
                  uVar18 = *(undefined8 *)(*(long *)(param_5 + 2) + lVar10);
                  auVar29 = FUN_0011af14(puVar24 + 1);
                  iVar8 = FcPatternAdd(uVar17,uVar18,auVar29._0_8_,auVar29._8_8_,iVar4 != iVar16);
                  if (iVar8 == 0) {
                    FcPatternDestroy(puVar22[2]);
                    goto LAB_00117e9c;
                  }
                  puVar14 = (ulong *)*puVar24;
                  if (((ulong)puVar14 & 1) != 0) {
                    puVar14 = (ulong *)((long)puVar24 + ((ulong)puVar14 & 0xfffffffffffffffe));
                  }
                  iVar16 = iVar16 + 1;
                  puVar24 = puVar14;
                }
              }
            }
            *(undefined8 **)local_8070 = puVar22;
            local_8020[0] = local_8020[0] + 1;
          }
LAB_00117a64:
        }
      }
    }
    lVar10 = FcFontSetCreate();
    if (lVar10 != 0) {
      lVar19 = 1;
      while( true ) {
        while (puVar22 = *(undefined8 **)(local_8020 + lVar19 * 2), puVar22 == (undefined8 *)0x0) {
          lVar19 = lVar19 + 1;
          if (lVar19 == 0x1004) {
            if (bVar1) {
              FcObjectSetDestroy(param_5);
              return lVar10;
            }
            return lVar10;
          }
        }
        iVar9 = FcFontSetAdd(lVar10,puVar22[2]);
        if (iVar9 == 0) break;
        *(undefined8 *)(local_8020 + lVar19 * 2) = *puVar22;
        free(puVar22);
      }
      FcFontSetDestroy(lVar10);
LAB_00117ea4:
      lVar10 = 1;
      do {
        puVar22 = *(void **)(local_8020 + lVar10 * 2);
        while (puVar22 != (void *)0x0) {
          pvVar25 = (void *)*puVar22;
          FcPatternDestroy(puVar22[2]);
          free(puVar22);
          puVar22 = pvVar25;
        }
        (local_8020 + lVar10 * 2)[0] = 0;
        (local_8020 + lVar10 * 2)[1] = 0;
        lVar10 = lVar10 + 1;
      } while (lVar10 != 0x1004);
      local_8020[0] = 0;
    }
    if (bVar1) {
      FcObjectSetDestroy(param_5);
    }
  }
  return 0;
}

