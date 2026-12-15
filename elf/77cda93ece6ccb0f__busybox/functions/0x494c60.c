// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00494c60
// address: 0x494c60
// body: available
// range: 0x494c60-0x494d9b inclusive
// range: 0x494da0-0x494f0b inclusive
// range: 0x494f10-0x49502b inclusive
// range: 0x495030-0x495307 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x495248 to 0x495308 FUN_00495308 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x495304 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00494c60(long param_1,undefined8 param_2,ulong *param_3,undefined8 *param_4)

{
  byte *pbVar1;
  uint *puVar2;
  undefined8 *puVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  uint *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  uint uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long *plVar19;
  long lVar20;
  undefined8 uVar21;
  long *plVar22;
  int *piVar23;
  undefined8 *puVar24;
  long lVar25;
  uint *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  long alStack_4a0 [128];
  int local_3c;
  
  plVar22 = DAT_00529de0;
  uVar17 = DAT_00528d60;
  uVar9 = DAT_00528d48;
  uVar29 = (ulong)(param_1 != 0);
  uVar27 = DAT_00528d48 & DAT_00528d60;
  if (uVar27 != 0) {
    uVar7 = 0;
    do {
      uVar28 = uVar7 & 0x3f;
      uVar7 = uVar7 + 1;
      uVar29 = uVar29 + (uVar27 >> uVar28 & 1);
    } while ((-(1L << (uVar7 & 0x3f)) & uVar27) != 0);
  }
  if (DAT_00529de0 != (long *)0x0) {
    uVar4 = *(ushort *)(DAT_00529de0 + 0x56);
    piVar23 = (int *)DAT_00529de0[0x54];
    if ((ulong)uVar4 != 0) {
      uVar7 = 0;
      do {
        if (*piVar23 == 4) {
          uVar28 = *(ulong *)(piVar23 + 10);
          puVar2 = (uint *)(*(long *)(piVar23 + 4) + *plVar22);
          puVar8 = puVar2 + 3;
          puVar26 = puVar2;
          if (0xc < uVar28) {
            do {
              if (puVar26[2] == 2) {
                uVar16 = *puVar26;
                if ((uVar16 == 4) && (iVar6 = FUN_00401540(puVar8,&DAT_00508058,4), iVar6 == 0)) {
                  uVar5 = puVar26[1];
                  if (10 < uVar5) {
                    uVar16 = puVar26[5];
                    puVar8 = puVar26 + 6;
                    puVar2 = (uint *)((long)puVar8 + ((ulong)uVar5 - 8));
                    uVar7 = 0;
                    uVar29 = (ulong)puVar26[4] + uVar29 + 1;
                    DAT_00528d48 = uVar9 | uVar16;
                    DAT_00528d60 = uVar17 | uVar16;
                    lVar20 = -(uVar29 * 0x10 + 0x10);
                    puVar11 = (undefined8 *)((long)alStack_4a0 + lVar20 + 0x400);
                    puVar15 = (undefined8 *)((long)alStack_4a0 + lVar20 + 0x400);
                    if (puVar8 < puVar2) {
                      do {
                        pbVar1 = (byte *)((long)puVar8 + 1);
                        lVar10 = FUN_00401240(pbVar1);
                        if ((1 << (ulong)((byte)*puVar8 & 0x1f) & uVar16) == 0) {
                          uVar29 = uVar29 - 1;
                        }
                        else {
                          lVar25 = uVar7 * 0x10;
                          uVar7 = uVar7 + 1;
                          *(byte **)((long)alStack_4a0 + lVar25 + lVar20 + 0x400) = pbVar1;
                          *(long *)((long)alStack_4a0 + lVar25 + lVar20 + 0x408) = lVar10;
                        }
                        puVar8 = (uint *)(pbVar1 + lVar10 + 1);
                      } while (puVar8 < puVar2);
                      uVar9 = uVar7 + 1;
                    }
                    else {
                      uVar9 = 1;
                      puVar11 = (undefined8 *)((long)alStack_4a0 + lVar20 + 0x400);
                      puVar15 = (undefined8 *)((long)alStack_4a0 + lVar20 + 0x400);
                    }
                    goto joined_r0x00494e80;
                  }
                }
                else {
                  uVar5 = puVar26[1];
                }
              }
              else {
                uVar16 = *puVar26;
                uVar5 = puVar26[1];
              }
              puVar26 = (uint *)((long)puVar26 +
                                ((ulong)uVar16 + 3 & 0xfffffffffffffffc) +
                                ((ulong)uVar5 + 3 & 0xfffffffffffffffc) + 0xc);
              puVar8 = puVar26 + 3;
            } while ((ulong)((long)puVar8 - (long)puVar2) < uVar28);
          }
        }
        uVar7 = uVar7 + 1;
        piVar23 = piVar23 + 0xe;
      } while (uVar4 != uVar7);
    }
  }
  uVar29 = uVar29 + 1;
  uVar9 = 1;
  uVar7 = 0;
  lVar20 = -(uVar29 * 0x10 + 0x10);
  puVar11 = (undefined8 *)((long)alStack_4a0 + lVar20 + 0x400);
  puVar15 = (undefined8 *)((long)alStack_4a0 + lVar20 + 0x400);
joined_r0x00494e80:
  if (uVar27 != 0) {
    uVar9 = 0;
    do {
      uVar17 = uVar27 >> (uVar9 & 0x3f);
      while ((uVar17 & 1) != 0) {
        uVar27 = uVar27 ^ 1L << (uVar9 & 0x3f);
        uVar9 = uVar9 + 1;
        puVar11[uVar7 * 2] = "";
        puVar11[uVar7 * 2 + 1] = 0;
        if (uVar27 == 0) {
          uVar9 = uVar7 + 2;
          uVar7 = uVar7 + 1;
          puVar15 = puVar11;
          goto joined_r0x00494f18;
        }
        uVar7 = uVar7 + 1;
        uVar17 = uVar27 >> (uVar9 & 0x3f);
      }
      uVar9 = uVar9 + 1;
    } while( true );
  }
joined_r0x00494f18:
  if (param_1 == 0) {
    uVar27 = uVar9;
  }
  else {
    uVar27 = uVar9 + 1;
    puVar15[uVar7 * 2] = param_1;
    puVar15[uVar7 * 2 + 1] = param_2;
    uVar7 = uVar9;
  }
  puVar15[uVar7 * 2] = &DAT_00508060;
  puVar15[uVar7 * 2 + 1] = 3;
  if (uVar29 != uVar27) {
                    /* WARNING: Subroutine does not return */
    FUN_004154f0("m == cnt","dl-hwcaps.c",0xa6,"_dl_important_hwcaps");
  }
  if (uVar29 == 1) {
    lVar20 = puVar15[1];
    *param_3 = 2;
    puVar11 = (undefined8 *)FUN_00437870(lVar20 + 0x21);
    if (puVar11 == (undefined8 *)0x0) goto LAB_00495234;
    puVar24 = puVar11 + 4;
    uVar18 = *puVar15;
    *puVar11 = puVar24;
    puVar11[1] = lVar20 + 1;
    puVar11[2] = puVar24;
    puVar11[3] = 0;
    puVar12 = (undefined1 *)FUN_0043b060(puVar24,uVar18,lVar20);
    *puVar12 = 0x2f;
    *param_3 = 2;
    *param_4 = puVar11[1];
  }
  else {
    puVar24 = puVar15 + uVar29 * 2;
    lVar10 = puVar15[1];
    lVar25 = puVar24[-1];
    lVar20 = lVar10 + lVar25 + 2;
    uVar16 = (uint)uVar29;
    if (2 < uVar29) {
      lVar20 = lVar20 * 2;
      uVar27 = 2;
      plVar22 = puVar15 + 3;
      do {
        uVar27 = uVar27 + 1;
        lVar20 = lVar20 + *plVar22 + 1;
        plVar22 = plVar22 + 2;
      } while (uVar29 != uVar27);
      if ((uVar29 != 3) &&
         ((0x3f < uVar29 || (lVar20 + 0x80U >> ((ulong)(0x43 - uVar16) & 0x3f) != 0))))
      goto LAB_00495234;
      lVar20 = lVar20 << ((ulong)(uVar16 - 3) & 0x3f);
    }
    iVar6 = 1 << (ulong)(uVar16 & 0x1f);
    uVar27 = (ulong)iVar6;
    *param_3 = uVar27;
    puVar11 = (undefined8 *)FUN_00437870(lVar20 + uVar27 * 0x10);
    if (puVar11 == (undefined8 *)0x0) {
LAB_00495234:
                    /* WARNING: Subroutine does not return */
      FUN_00495308(0xc,0,0,"cannot create capability list");
    }
    puVar14 = puVar11 + uVar27 * 2;
    *puVar11 = puVar14;
    puVar11[2] = puVar14;
    if (uVar29 == 2) {
      puVar12 = (undefined1 *)FUN_0043b060(puVar14,puVar15[2],puVar15[3]);
      uVar18 = *puVar15;
      *puVar12 = 0x2f;
      puVar12 = (undefined1 *)FUN_0043b060(puVar12 + 1,uVar18,lVar10);
      *puVar12 = 0x2f;
      local_3c = 2;
    }
    else {
      uVar18 = *puVar15;
      uVar21 = puVar24[-2];
      local_3c = 1 << (ulong)(uVar16 - 1 & 0x1f);
      uVar9 = (ulong)local_3c;
      do {
        uVar9 = uVar9 - 2;
        puVar12 = (undefined1 *)FUN_0043b060(puVar14,uVar21,lVar25);
        puVar13 = puVar12 + 1;
        *puVar12 = 0x2f;
        puVar15 = puVar24;
        lVar20 = uVar29 - 2;
        do {
          while (((long)(1 << (ulong)((uint)lVar20 & 0x1f)) & uVar9) != 0) {
            puVar14 = puVar15 + -4;
            puVar3 = puVar15 + -3;
            puVar15 = puVar15 + -2;
            puVar12 = (undefined1 *)FUN_0043b060(puVar13,*puVar14,*puVar3);
            lVar20 = lVar20 + -1;
            puVar13 = puVar12 + 1;
            *puVar12 = 0x2f;
            if (lVar20 == 0) goto LAB_00495068;
          }
          lVar20 = lVar20 + -1;
          puVar15 = puVar15 + -2;
        } while (lVar20 != 0);
LAB_00495068:
        puVar12 = (undefined1 *)FUN_0043b060(puVar13,uVar18,lVar10);
        puVar14 = (undefined8 *)(puVar12 + 1);
        *puVar12 = 0x2f;
      } while (uVar9 != 0);
    }
    puVar15 = puVar11;
    do {
      puVar15[1] = 0;
      puVar15 = puVar15 + 2;
    } while (puVar15 != (undefined8 *)((long)puVar11 + (0x10L << (uVar29 & 0x3f))));
    do {
      uVar29 = uVar29 - 1;
      uVar9 = uVar27;
      puVar15 = puVar11;
      while (uVar9 != 0) {
        while (uVar9 = uVar9 - 1, ((long)(1 << (ulong)((uint)uVar29 & 0x1f)) & uVar9) != 0) {
          puVar15[1] = puVar15[1] + puVar24[-1] + 1;
          puVar15 = puVar15 + 2;
        }
        puVar15 = puVar15 + 2;
      }
      puVar24 = puVar24 + -2;
    } while (uVar29 != 0);
    plVar22 = puVar11 + 4;
    uVar27 = (ulong)(iVar6 + -2);
    uVar29 = 1L << ((ulong)(uVar16 - 1) & 0x3f);
    if (uVar27 != uVar29) {
      plVar19 = plVar22;
      uVar9 = uVar27;
      do {
        while (uVar9 = uVar9 - 1, (uVar9 & 1) == 0) {
          *plVar19 = plVar19[-2];
          plVar19 = plVar19 + 2;
          if (uVar9 == uVar29) goto LAB_00495164;
        }
        *plVar19 = plVar19[-4] + plVar19[-3];
        plVar19 = plVar19 + 2;
      } while (uVar9 != uVar29);
LAB_00495164:
      plVar22 = plVar22 + (uVar27 - uVar29) * 2;
    }
    do {
      uVar29 = uVar29 - 1;
      *plVar22 = *(long *)((long)plVar22 +
                          (-(ulong)((uint)-local_3c >> 0x1f) & 0xfffffff000000000 |
                          (ulong)(uint)-local_3c << 4)) + lVar25 + 1;
      plVar22 = plVar22 + 2;
    } while (uVar29 != 0);
    *param_4 = puVar11[1];
  }
  return puVar11;
}

