// 功能：功能未能确认；可见对 bcmp、calloc 的调用。
// rea decompile_all
// name: FUN_001afe48
// address: 0x1afe48
// body: available
// range: 0x1afe48-0x1b063f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001afe48(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  int *piVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  void *pvVar21;
  long lVar22;
  int iVar23;
  ulong uVar24;
  ulong uVar25;
  int iVar26;
  long lVar27;
  long lVar28;
  uint *puVar29;
  uint uVar30;
  int iVar31;
  long *plVar32;
  long lVar33;
  long local_50;
  int local_2c;
  long local_28;
  uint local_14;
  undefined1 auStack_10 [8];
  void *local_8;
  
  iVar26 = *(int *)(param_2 + 4);
  uVar3 = *(uint *)(param_1 + 0x38);
  uVar24 = (ulong)uVar3;
  plVar32 = *(long **)(param_1 + 0x70);
  if (iVar26 < 1) {
    return 0;
  }
  uVar8 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | uVar24 << 3;
  local_2c = 0;
  local_28 = 0;
LAB_001afea8:
  iVar4 = *(int *)(*(long *)(param_2 + 8) + local_28);
  lVar18 = (long)iVar4 * 0x10;
  if (*(char *)(*plVar32 + lVar18 + 8) == '\x04') {
    uVar16 = *(uint *)(*plVar32 + lVar18 + 8);
    if ((uVar16 & 0x3ff00) != 0) {
      uVar5 = FUN_001a9a70(param_1,uVar24,*(undefined4 *)(param_1 + 0x78));
      uVar16 = uVar16 >> 8 & 0x3ff;
      if ((uVar16 >> 2 & 1) == 0) {
        uVar2 = uVar5;
        if ((uVar16 >> 3 & 1) != 0) goto joined_r0x001aff64;
      }
      else {
        if ((uVar5 & 1) == 0) goto LAB_001aff18;
        uVar2 = uVar16 >> 3;
joined_r0x001aff64:
        if ((uVar2 & 1) != 0) goto LAB_001aff18;
      }
      if ((((uVar16 >> 5 & 1) != 0) && ((uVar5 >> 1 & 1) == 0)) ||
         (((uVar16 >> 7 & 1) != 0 && ((uVar5 >> 3 & 1) == 0)))) goto LAB_001aff18;
    }
    iVar26 = *(int *)(param_1 + 0x94);
    lVar33 = *(long *)(param_1 + 8);
    plVar9 = *(long **)(param_1 + 0x70);
    iVar7 = 0;
    iVar17 = iVar26;
    while (iVar7 < iVar17) {
      iVar23 = (iVar7 + iVar17) / 2;
      iVar31 = iVar23;
      if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar23 * 0x14 + 4) < (int)uVar3) {
        iVar31 = iVar17;
      }
      else {
        while( true ) {
          if (iVar31 <= iVar7) goto LAB_001affe4;
          iVar23 = (iVar31 + iVar7) / 2;
          if (*(int *)(*(long *)(param_1 + 0xa0) + (long)iVar23 * 0x14 + 4) < (int)uVar3) break;
          iVar31 = iVar23;
        }
      }
      iVar17 = iVar31;
      iVar7 = iVar23 + 1;
    }
LAB_001affe4:
    iVar17 = iVar26;
    if ((iVar7 < iVar26) &&
       (piVar10 = (int *)(*(long *)(param_1 + 0xa0) + (long)iVar7 * 0x14),
       piVar10[1] == uVar3 && iVar7 != -1)) {
      do {
        if (iVar4 == *piVar10) goto LAB_001b009c;
        piVar1 = piVar10 + 4;
        piVar10 = piVar10 + 5;
      } while ((char)*piVar1 != '\0');
    }
    iVar7 = *(int *)(param_1 + 0xac);
    lVar19 = *plVar9;
    iVar23 = *(int *)(lVar19 + lVar18);
    if (0 < iVar7) {
      local_50 = 0;
      do {
        puVar29 = *(uint **)(*(long *)(param_1 + 0xb8) + local_50 * 8);
        if (iVar23 == *(int *)(lVar19 + (long)(int)puVar29[1] * 0x10)) {
          uVar5 = puVar29[5];
          uVar16 = *puVar29;
          uVar12 = uVar24;
          if (0 < (int)uVar5) {
            lVar19 = 0;
            do {
              iVar17 = (int)lVar19;
              lVar20 = *(long *)(*(long *)(puVar29 + 6) + lVar19 * 8);
              uVar30 = *(uint *)(lVar20 + 4);
              iVar7 = uVar30 - uVar16;
              iVar31 = (int)uVar12;
              uVar2 = iVar7 + iVar31;
              uVar25 = (ulong)uVar2;
              if (0 < iVar7) {
                if (*(int *)(param_1 + 0x2c) < (int)uVar2) {
                  if ((int)uVar2 <= *(int *)(param_1 + 0x40)) {
                    uVar13 = FUN_001a6e58(param_1,uVar25);
                    if ((int)uVar13 != 0) {
                      return uVar13;
                    }
                    lVar33 = *(long *)(param_1 + 8);
                    iVar7 = bcmp((void *)(lVar33 + iVar31),(void *)(lVar33 + (int)uVar16),
                                 (long)iVar7);
                    goto joined_r0x001b0288;
                  }
                }
                else {
                  iVar7 = bcmp((void *)(lVar33 + iVar31),(void *)(lVar33 + (int)uVar16),(long)iVar7)
                  ;
joined_r0x001b0288:
                  if (iVar7 == 0) goto LAB_001b028c;
                  uVar5 = puVar29[5];
                }
                if (iVar17 < (int)uVar5) goto LAB_001b0354;
                if (iVar17 == 0) goto LAB_001b03b8;
                uVar25 = uVar12;
                uVar30 = uVar16;
                break;
              }
LAB_001b028c:
              uVar12 = FUN_001afcd0(param_1,puVar29,lVar20,iVar4,uVar24);
              lVar33 = *(long *)(param_1 + 8);
              if (1 < (uint)uVar12) {
                return uVar12;
              }
              uVar5 = puVar29[5];
              lVar19 = lVar19 + 1;
              uVar12 = uVar25;
              uVar16 = uVar30;
            } while (iVar17 + 1 < (int)uVar5);
            uVar16 = uVar30 + 1;
            uVar12 = uVar25;
          }
LAB_001b03b8:
          if ((int)uVar3 < (int)uVar16) {
LAB_001b0354:
            iVar7 = *(int *)(param_1 + 0xac);
          }
          else {
            lVar19 = (long)(int)uVar16;
            lVar20 = lVar19 << 3;
            do {
              if (0 < (int)(uVar16 - *puVar29)) {
                iVar7 = (int)uVar12;
                if (*(int *)(param_1 + 0x2c) <= iVar7) {
                  if (*(int *)(param_1 + 0x40) <= iVar7) break;
                  uVar12 = FUN_001a6cf0(param_1,iVar7 + 1);
                  if ((int)uVar12 != 0) {
                    return uVar12;
                  }
                  lVar33 = *(long *)(param_1 + 8);
                }
                if (*(char *)(lVar33 + iVar7) != *(char *)(lVar33 + lVar19 + -1)) break;
                uVar12 = (ulong)(iVar7 + 1);
              }
              lVar22 = *(long *)(*(long *)(param_1 + 0x88) + lVar20);
              if ((lVar22 != 0) && (0 < *(int *)(lVar22 + 0xc))) {
                puVar14 = *(uint **)(lVar22 + 0x10);
                puVar15 = puVar14 + (ulong)(*(int *)(lVar22 + 0xc) - 1) + 1;
                do {
                  uVar5 = *puVar14;
                  puVar14 = puVar14 + 1;
                  uVar25 = -(ulong)(uVar5 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar5 << 4;
                  if ((*(char *)(*plVar9 + uVar25 + 8) == '\t') &&
                     (iVar23 == *(int *)(*plVar9 + uVar25))) {
                    if (uVar5 != 0xffffffff) {
                      pvVar21 = *(void **)(puVar29 + 2);
                      uVar2 = *puVar29;
                      if (pvVar21 == (void *)0x0) {
                        pvVar21 = calloc(0x10,(long)(int)((uVar16 - uVar2) + 1));
                        *(void **)(puVar29 + 2) = pvVar21;
                        if (pvVar21 == (void *)0x0) {
                          return 0xc;
                        }
                      }
                      uVar25 = FUN_001af738(param_1,pvVar21,puVar29[1],uVar2,uVar5,uVar16,9);
                      if ((int)uVar25 != 1) {
                        if ((int)uVar25 != 0) {
                          return uVar25;
                        }
                        if (puVar29[5] == puVar29[4]) {
                          uVar2 = puVar29[5] * 2 + 1;
                          pvVar21 = realloc(*(void **)(puVar29 + 6),
                                            -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 |
                                            (ulong)uVar2 << 3);
                          if (pvVar21 == (void *)0x0) {
                            return 0xc;
                          }
                          puVar29[4] = uVar2;
                          *(void **)(puVar29 + 6) = pvVar21;
                        }
                        puVar15 = calloc(1,0x18);
                        if (puVar15 == (uint *)0x0) {
                          return 0xc;
                        }
                        uVar2 = puVar29[5];
                        *(uint **)(*(long *)(puVar29 + 6) + (long)(int)uVar2 * 8) = puVar15;
                        *puVar15 = uVar5;
                        puVar15[1] = uVar16;
                        puVar29[5] = uVar2 + 1;
                        FUN_001afcd0(param_1,puVar29,puVar15,iVar4,uVar24);
                      }
                    }
                    break;
                  }
                } while (puVar15 != puVar14);
              }
              uVar16 = uVar16 + 1;
              lVar19 = lVar19 + 1;
              lVar20 = lVar20 + 8;
            } while ((int)uVar16 <= (int)uVar3);
            iVar7 = *(int *)(param_1 + 0xac);
          }
        }
        iVar17 = (int)local_50;
        local_50 = local_50 + 1;
        if (iVar7 <= iVar17 + 1) goto LAB_001b05ec;
        lVar19 = *plVar9;
      } while( true );
    }
    goto LAB_001b009c;
  }
  goto LAB_001aff18;
LAB_001b05ec:
  iVar17 = *(int *)(param_1 + 0x94);
LAB_001b009c:
  local_14 = 0;
  if (iVar26 < iVar17) {
    lVar33 = (long)iVar26 * 0x14;
    do {
      lVar19 = *(long *)(param_1 + 0xa0) + lVar33;
      if ((*(int *)(*(long *)(param_1 + 0xa0) + lVar33) == iVar4) &&
         (*(uint *)(lVar19 + 4) == uVar3)) {
        iVar7 = *(int *)(lVar19 + 8);
        iVar17 = *(int *)(lVar19 + 0xc);
        if (iVar17 == iVar7) {
          iVar23 = **(int **)(plVar32[5] + lVar18 + 8);
        }
        else {
          iVar23 = *(int *)(plVar32[3] + (long)iVar4 * 4);
        }
        lVar28 = plVar32[6] + (long)iVar23 * 0x10;
        iVar31 = (iVar17 + uVar3) - iVar7;
        iVar23 = 0;
        lVar27 = (long)iVar31;
        uVar6 = FUN_001a9a70(param_1,iVar31 + -1,*(undefined4 *)(param_1 + 0x78));
        lVar22 = *(long *)(param_1 + 0x88);
        lVar20 = *(long *)(lVar22 + uVar8);
        lVar19 = *(long *)(lVar22 + lVar27 * 8);
        if (lVar20 != 0) {
          iVar23 = *(int *)(lVar20 + 0xc);
        }
        if (lVar19 == 0) {
          uVar11 = FUN_001a8308(&local_14,plVar32,lVar28);
          lVar19 = *(long *)(param_1 + 0x88);
          *(undefined8 *)(lVar22 + lVar27 * 8) = uVar11;
          lVar20 = *(long *)(lVar19 + lVar27 * 8);
        }
        else {
          local_14 = FUN_001a8170(auStack_10,*(undefined8 *)(lVar19 + 0x38),lVar28);
          if (local_14 != 0) {
            free(local_8);
            return (ulong)local_14;
          }
          lVar19 = *(long *)(param_1 + 0x88);
          uVar11 = FUN_001a8308(&local_14,plVar32,auStack_10,uVar6);
          *(undefined8 *)(lVar19 + lVar27 * 8) = uVar11;
          free(local_8);
          lVar19 = *(long *)(param_1 + 0x88);
          lVar20 = *(long *)(lVar19 + lVar27 * 8);
        }
        if ((lVar20 == 0) && (local_14 != 0)) {
          return (ulong)local_14;
        }
        if ((iVar17 == iVar7) && (iVar23 < *(int *)(*(long *)(lVar19 + uVar8) + 0xc))) {
          uVar12 = FUN_001a6268(param_1,lVar28,uVar24);
          local_14 = (uint)uVar12;
          if (local_14 != 0) {
            return uVar12;
          }
          uVar12 = FUN_001afe48(param_1,lVar28);
          local_14 = (uint)uVar12;
          if (local_14 != 0) {
            return uVar12;
          }
        }
        iVar17 = *(int *)(param_1 + 0x94);
      }
      iVar26 = iVar26 + 1;
      lVar33 = lVar33 + 0x14;
    } while (iVar26 < iVar17);
    iVar26 = *(int *)(param_2 + 4);
  }
  else {
    iVar26 = *(int *)(param_2 + 4);
  }
LAB_001aff18:
  local_2c = local_2c + 1;
  local_28 = local_28 + 4;
  if (iVar26 <= local_2c) {
    return 0;
  }
  goto LAB_001afea8;
}

