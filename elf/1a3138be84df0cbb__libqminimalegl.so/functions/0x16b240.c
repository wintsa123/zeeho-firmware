// 功能：功能未能确认；可见对 FT_Load_Glyph 的调用。
// rea decompile_all
// name: FUN_0016b240
// address: 0x16b240
// body: available
// range: 0x16b240-0x16bb07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016b240(long *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  short sVar4;
  long lVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long *plVar11;
  char *pcVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  uint uVar19;
  ulong uVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  uint uVar25;
  ulong uVar26;
  long *plVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  uint uVar31;
  uint uVar32;
  long extraout_x9;
  long extraout_x10;
  long lVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  uint uVar37;
  ulong uVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  uint *puVar42;
  uint uVar43;
  uint local_388;
  uint local_380 [2];
  long local_378 [9];
  long local_330 [51];
  long local_198 [51];
  
  uVar2 = *(uint *)(param_1 + 9);
  puVar42 = (uint *)(&DAT_0019bfe0 + (ulong)*(uint *)(*param_1 + 0xc) * 8);
  plVar11 = (long *)FUN_0016a5c0(param_2);
  do {
    if (*puVar42 == 0x1469) {
      FUN_0016a5e0(param_2,plVar11);
      uVar2 = *(uint *)((long)param_1 + 0x4a54);
      if (uVar2 != 0) {
        param_1 = param_1 + 0x94b;
        for (lVar17 = 0; (uint)lVar17 < uVar2; lVar17 = lVar17 + 1) {
          *(long **)(local_380 + lVar17 * 2) = param_1;
          param_1 = param_1 + 9;
        }
        plVar11 = local_378;
        plVar14 = plVar11;
        for (uVar19 = 1; uVar2 != uVar19; uVar19 = uVar19 + 1) {
          uVar24 = (ulong)uVar19;
          lVar17 = 0;
          do {
            uVar43 = (int)uVar24 - 1;
            uVar24 = (ulong)uVar43;
            plVar15 = *(long **)(local_380 + uVar24 * 2);
            if ((*(uint *)(plVar15 + 8) & 6) == 0) {
              lVar16 = plVar15[3];
            }
            else {
              lVar16 = *plVar15;
            }
            plVar27 = (long *)plVar14[-lVar17];
            if ((*(uint *)(plVar27 + 8) & 6) == 0) {
              lVar35 = plVar27[3];
            }
            else {
              lVar35 = *plVar27;
            }
            if (lVar16 <= lVar35) break;
            plVar14[-lVar17] = (long)plVar15;
            lVar17 = lVar17 + 1;
            *(long **)(local_380 + uVar24 * 2) = plVar27;
          } while (uVar43 != 0);
          plVar14 = plVar14 + 1;
        }
        for (; local_378 + (uVar2 - 1) != plVar11; plVar11 = plVar11 + 1) {
          plVar14 = (long *)plVar11[-1];
          if ((*(uint *)(plVar14 + 8) & 6) == 0) {
            lVar17 = *plVar14;
          }
          else {
            lVar17 = plVar14[3];
            plVar14 = plVar14 + 3;
          }
          plVar15 = (long *)*plVar11;
          if ((*(uint *)(plVar15 + 8) & 6) == 0) {
            lVar16 = *plVar15;
          }
          else {
            lVar16 = plVar15[3];
          }
          if (lVar16 < lVar17) {
            *plVar14 = lVar16;
          }
        }
      }
      return;
    }
    pcVar12 = &DAT_0019dc00 + *puVar42;
    lVar16 = 0;
    lVar17 = 0;
    uVar19 = 0;
    uVar43 = 0;
    while (*pcVar12 != '\0') {
      for (; *pcVar12 == ' '; pcVar12 = pcVar12 + 1) {
      }
      pcVar12 = (char *)FUN_0016a5e8(pcVar12,param_1,plVar11,local_380);
      if (local_380[0] != 0) {
        local_388 = 0;
        bVar6 = false;
        lVar35 = 0x7fffffff;
        if ((puVar42[1] & 1) != 0) {
          lVar35 = -0x80000000;
        }
LAB_0016b4ac:
        if (local_388 < local_380[0]) {
          if (*plVar11 != 0) {
            iVar8 = FT_Load_Glyph(param_2,*plVar11,1);
            if (iVar8 != 0) goto LAB_0016b6c4;
            lVar23 = *(long *)(param_2 + 0x98);
            if (*(short *)(lVar23 + 0xca) < 3) goto LAB_0016b6c4;
            uVar3 = (ushort)puVar42[1];
            uVar22 = 0;
            lVar18 = *(long *)(lVar23 + 0xd0);
            lVar13 = 0;
            uVar31 = 0;
            uVar32 = 0;
            uVar9 = 0xffffffff;
            for (lVar34 = 0; (int)lVar34 < (int)*(short *)(lVar23 + 200); lVar34 = lVar34 + 1) {
              sVar4 = *(short *)(*(long *)(lVar23 + 0xe0) + lVar34 * 2);
              if ((int)uVar22 < (int)sVar4) {
                plVar14 = (long *)(lVar18 + (long)(int)uVar22 * 0x10 + 8);
                uVar25 = uVar22;
                uVar37 = uVar9;
                if ((uVar3 & 3) == 0) {
                  do {
                    lVar36 = *plVar14;
                    if (((int)uVar37 < 0) || (lVar36 < lVar13)) {
                      if (lVar36 < lVar16) {
                        lVar16 = lVar36;
                      }
                      lVar13 = lVar36;
                      uVar37 = uVar25;
                    }
                    else if (lVar17 < lVar36) {
                      lVar17 = lVar36;
                    }
                    uVar25 = uVar25 + 1;
                    plVar14 = plVar14 + 2;
                  } while ((int)uVar25 <= (int)sVar4);
                }
                else {
                  do {
                    lVar36 = *plVar14;
                    if (((int)uVar37 < 0) || (lVar13 < lVar36)) {
                      if (lVar17 < lVar36) {
                        lVar17 = lVar36;
                      }
                      lVar13 = lVar36;
                      uVar37 = uVar25;
                    }
                    else if (lVar36 < lVar16) {
                      lVar16 = lVar36;
                    }
                    uVar25 = uVar25 + 1;
                    plVar14 = plVar14 + 2;
                  } while ((int)uVar25 <= (int)sVar4);
                }
                if (uVar37 != uVar9) {
                  uVar32 = uVar22;
                  uVar31 = (int)sVar4;
                }
                uVar9 = uVar37;
              }
              uVar22 = (int)sVar4 + 1;
            }
            if (-1 < (int)uVar9) {
              lVar23 = *(long *)(lVar23 + 0xd8);
              lVar34 = *(long *)(lVar18 + (long)(int)uVar9 * 0x10);
              uVar22 = uVar9;
              if ((*(byte *)(lVar23 + (int)uVar9) & 3) != 1) {
                uVar22 = 0xffffffff;
              }
              uVar21 = (ulong)uVar22;
              uVar24 = uVar21;
              uVar22 = uVar9;
              do {
                uVar25 = uVar22 - 1;
                if ((int)uVar22 <= (int)uVar32) {
                  uVar25 = uVar31;
                }
                lVar33 = (long)(int)uVar25 * 0x10;
                lVar40 = *(long *)(lVar18 + lVar33 + 8) - lVar13;
                lVar36 = -lVar40;
                if (-1 < lVar40) {
                  lVar36 = lVar40;
                }
                if (5 < lVar36) {
                  lVar33 = *(long *)(lVar18 + lVar33) - lVar34;
                  lVar40 = -lVar33;
                  if (-1 < lVar33) {
                    lVar40 = lVar33;
                  }
                  if (lVar40 <= lVar36 * 0x14) goto LAB_0016b5e4;
                }
                if ((*(byte *)(lVar23 + (int)uVar25) & 3) == 1) {
                  if ((int)uVar24 < 0) {
                    uVar24 = (ulong)uVar25;
                  }
                  uVar21 = (ulong)uVar25;
                }
                uVar22 = uVar9;
                if (uVar9 == uVar25) goto LAB_0016b5e4;
                uVar22 = uVar25;
              } while( true );
            }
            goto LAB_0016b9e8;
          }
          goto LAB_0016b6c4;
        }
        if (lVar35 != -0x80000000 && lVar35 != 0x7fffffff) {
          if (bVar6) {
            local_198[uVar19] = lVar35;
            uVar19 = uVar19 + 1;
          }
          else {
            local_330[uVar43] = lVar35;
            uVar43 = uVar43 + 1;
          }
        }
      }
    }
    if (uVar43 != 0 || uVar19 != 0) {
      FUN_001649f0(uVar19,local_198);
      FUN_001649f0(uVar43,local_330);
      uVar22 = *(uint *)((long)param_1 + 0x4a54);
      *(uint *)((long)param_1 + 0x4a54) = uVar22 + 1;
      uVar24 = (ulong)uVar22;
      if (uVar43 == 0) {
        plVar14 = param_1 + uVar24 * 9 + 0x915;
        lVar35 = *(long *)(extraout_x9 + (ulong)(uVar19 >> 1) * 8);
LAB_0016b3b0:
        plVar14[0x36] = lVar35;
        plVar14[0x39] = lVar35;
      }
      else {
        plVar14 = param_1 + uVar24 * 9 + 0x915;
        lVar35 = *(long *)(extraout_x10 + (ulong)(uVar43 >> 1) * 8);
        if (uVar19 == 0) goto LAB_0016b3b0;
        plVar14[0x36] = lVar35;
        plVar14[0x39] = *(long *)(extraout_x9 + (ulong)(uVar19 >> 1) * 8);
      }
      uVar3 = (ushort)puVar42[1];
      lVar23 = param_1[uVar24 * 9 + 0x94b];
      lVar35 = param_1[uVar24 * 9 + 0x94e];
      if ((lVar35 != lVar23) && (lVar23 <= lVar35 != ((uVar3 & 3) != 0))) {
        lVar35 = (lVar35 + lVar23) / 2;
        param_1[uVar24 * 9 + 0x94b] = lVar35;
        param_1[uVar24 * 9 + 0x94e] = lVar35;
      }
      uVar19 = (uVar3 & 1) << 1;
      param_1[uVar24 * 9 + 0x951] = lVar17;
      param_1[uVar24 * 9 + 0x952] = lVar16;
      *(uint *)(param_1 + uVar24 * 9 + 0x953) = uVar19;
      if ((uVar3 >> 1 & 1) != 0) {
        *(uint *)(param_1 + uVar24 * 9 + 0x953) = uVar19 | 4;
      }
      if ((uVar3 >> 2 & 1) != 0) {
        *(uint *)(param_1 + uVar24 * 9 + 0x953) = *(uint *)(param_1 + uVar24 * 9 + 0x953) | 8;
      }
      if ((uVar3 >> 3 & 1) != 0) {
        *(uint *)(param_1 + uVar24 * 9 + 0x953) = *(uint *)(param_1 + uVar24 * 9 + 0x953) | 0x10;
      }
    }
    puVar42 = puVar42 + 2;
  } while( true );
LAB_0016b5e4:
  uVar20 = (ulong)uVar22;
  uVar25 = uVar9;
  do {
    uVar37 = uVar32;
    if ((int)uVar25 < (int)uVar31) {
      uVar37 = uVar25 + 1;
    }
    lVar33 = (long)(int)uVar37 * 0x10;
    plVar14 = (long *)(lVar18 + lVar33);
    lVar40 = plVar14[1] - lVar13;
    lVar36 = -lVar40;
    if (-1 < lVar40) {
      lVar36 = lVar40;
    }
    if (5 < lVar36) {
      lVar33 = *(long *)(lVar18 + lVar33) - lVar34;
      lVar40 = -lVar33;
      if (-1 < lVar33) {
        lVar40 = lVar33;
      }
      if (lVar40 <= lVar36 * 0x14) break;
    }
    if (((*(byte *)(lVar23 + (int)uVar37) & 3) == 1) && (uVar24 = (ulong)uVar37, (int)uVar21 < 0)) {
      uVar21 = (ulong)uVar37;
    }
    uVar25 = uVar9;
    if (uVar9 == uVar37) break;
    uVar25 = uVar37;
  } while( true );
  uVar26 = (ulong)uVar25;
  if ((uVar3 >> 4 & 1) != 0) {
    uVar28 = (ulong)(*(uint *)(param_1 + 9) / 0x19);
    lVar40 = *(long *)(lVar18 + (-(ulong)(uVar25 >> 0x1f) & 0xfffffff000000000 | uVar26 << 4)) -
             *(long *)(lVar18 + (-(ulong)(uVar22 >> 0x1f) & 0xfffffff000000000 | uVar20 << 4));
    lVar36 = -lVar40;
    if (-1 < lVar40) {
      lVar36 = lVar40;
    }
    if (lVar36 < (long)uVar28) {
      if ((int)((uVar25 - uVar22) + 1) < (int)(uVar31 - uVar32)) {
        uVar29 = (ulong)uVar9;
        do {
          uVar37 = (int)uVar29 - 1;
          if ((int)uVar29 <= (int)uVar32) {
            uVar37 = uVar31;
          }
          uVar29 = (ulong)uVar37;
          lVar36 = *(long *)(lVar18 + (-(ulong)(uVar37 >> 0x1f) & 0xfffffff000000000 | uVar29 << 4))
          ;
          if (lVar36 != lVar34) {
            if (uVar9 != uVar37) {
              uVar9 = 0;
              uVar37 = 0;
              bVar7 = false;
              uVar29 = uVar26;
              goto LAB_0016b7e4;
            }
            break;
          }
        } while (uVar9 != uVar37);
        goto LAB_0016b6c4;
      }
    }
  }
  goto LAB_0016b968;
LAB_0016b7e4:
  do {
    uVar10 = (uint)uVar26;
    if (!bVar7) {
      uVar29 = uVar26;
      if ((*(byte *)(lVar23 + (int)uVar10) & 3) == 1) {
        uVar37 = uVar10;
        uVar9 = uVar10;
      }
      else {
        uVar37 = 0xffffffff;
        uVar9 = 0xffffffff;
      }
    }
    uVar38 = -(uVar29 >> 0x1f) & 0xfffffff000000000 | uVar29 << 4;
    uVar1 = uVar32;
    if ((int)uVar10 < (int)uVar31) {
      uVar1 = uVar10 + 1;
    }
    uVar26 = (ulong)uVar1;
    lVar30 = *(long *)(lVar18 + uVar38 + 8);
    lVar33 = lVar13 - lVar30;
    lVar40 = -lVar33;
    if (-1 < lVar33) {
      lVar40 = lVar33;
    }
    if ((long)(ulong)(*(uint *)(param_1 + 9) >> 2) < lVar40) {
LAB_0016b95c:
      bVar7 = false;
    }
    else {
      lVar39 = *(long *)(lVar18 + uVar38);
      lVar40 = (long)(int)uVar1 * 0x10;
      lVar41 = *(long *)(lVar18 + lVar40);
      lVar33 = *(long *)(lVar18 + lVar40 + 8) - lVar30;
      lVar40 = -lVar33;
      if (-1 < lVar33) {
        lVar40 = lVar33;
      }
      lVar5 = lVar41 - lVar39;
      lVar33 = -lVar5;
      if (-1 < lVar5) {
        lVar33 = lVar5;
      }
      if ((5 < lVar40) && (lVar33 <= lVar40 * 0x14)) goto LAB_0016b95c;
      if ((*(byte *)(lVar23 + (int)uVar1) & 3) == 1) {
        uVar9 = uVar1;
        if ((int)uVar37 < 0) {
          uVar37 = uVar1;
        }
      }
      if (lVar39 < lVar41 == lVar36 < lVar34 && (long)uVar28 <= lVar33) {
        uVar21 = (ulong)uVar37;
        goto LAB_0016b8c4;
      }
      bVar7 = true;
    }
  } while (uVar1 != uVar22);
  goto LAB_0016b968;
  while( true ) {
    if ((*(byte *)(lVar23 + (int)uVar9) & 3) == 1) {
      uVar25 = (uint)uVar21;
      if ((int)(uint)uVar21 < 0) {
        uVar25 = uVar9;
      }
      uVar21 = (ulong)uVar25;
    }
    if (uVar9 == uVar22) break;
LAB_0016b8c4:
    uVar24 = (ulong)uVar9;
    uVar9 = uVar32;
    if ((int)uVar26 < (int)uVar31) {
      uVar9 = (int)uVar26 + 1;
    }
    uVar26 = (ulong)uVar9;
    lVar13 = *(long *)(lVar18 + (long)(int)uVar9 * 0x10 + 8) - lVar30;
    lVar34 = -lVar13;
    if (-1 < lVar13) {
      lVar34 = lVar13;
    }
    if (5 < lVar34) {
      lVar13 = *plVar14 - lVar39;
      lVar34 = -lVar13;
      if (-1 < lVar13) {
        lVar34 = lVar13;
      }
      if (lVar34 <= lVar40 * 0x14) {
        if ((int)uVar32 < (int)uVar9) {
          uVar25 = uVar9 - 1;
        }
        else {
          uVar25 = uVar31;
        }
        goto LAB_0016b908;
      }
    }
  }
  uVar24 = uVar20;
  uVar25 = uVar22;
LAB_0016b908:
  lVar13 = lVar30;
  uVar20 = uVar29;
LAB_0016b968:
  bVar7 = (int)uVar21 < 0;
  if ((!bVar7 && (int)uVar24 < 0) == bVar7) {
    lVar18 = *(long *)(lVar18 + (-(uVar24 >> 0x1f) & 0xfffffff000000000 | uVar24 << 4)) -
             *(long *)(lVar18 + (-(uVar21 >> 0x1f) & 0xfffffff000000000 | uVar21 << 4));
    lVar34 = -lVar18;
    if (-1 < lVar18) {
      lVar34 = lVar18;
    }
    if (lVar34 <= (long)(ulong)(uVar2 / 0xe)) goto LAB_0016b998;
LAB_0016b9e8:
    bVar7 = false;
  }
  else {
LAB_0016b998:
    if (((*(byte *)(lVar23 + (int)uVar20) & 3) == 1) && ((*(byte *)(lVar23 + (int)uVar25) & 3) == 1)
       ) goto LAB_0016b9e8;
    if ((uVar3 >> 2 & 1) != 0) goto LAB_0016b6c4;
    bVar7 = true;
  }
  if ((uVar3 & 1) == 0) {
    if (lVar35 <= lVar13) goto LAB_0016b6c4;
  }
  else if (lVar13 <= lVar35) goto LAB_0016b6c4;
  lVar35 = lVar13;
  bVar6 = bVar7;
LAB_0016b6c4:
  local_388 = local_388 + 1;
  goto LAB_0016b4ac;
}

