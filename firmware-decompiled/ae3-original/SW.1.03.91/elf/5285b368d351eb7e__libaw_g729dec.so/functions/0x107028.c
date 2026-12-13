// 功能：功能未能确认；可见对 Inv_sqrt、AudioG729mult 的调用。
// rea decompile_all
// name: Pitch_ol_fast
// address: 0x107028
// body: available
// range: 0x107028-0x107083 inclusive
// range: 0x107088-0x107503 inclusive
// range: 0x107508-0x107593 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8d61cbebe2f5e840f20f85e8fbfb8d8a8d85e231744e28aa9473e07e1e59cb6a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint Pitch_ol_fast(long param_1,short param_2,short param_3)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  long lVar10;
  long lVar11;
  short sVar12;
  short sVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  ulong uVar22;
  undefined1 *puVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  short asStack_201c0 [65456];
  undefined1 auStack_260 [64];
  short sStack_1c0;
  undefined1 auStack_1be [446];
  
  uVar6 = (uint)param_3;
  uVar28 = (uint)-param_2;
  uVar20 = (ulong)uVar28;
  lVar19 = (long)(int)param_2 * 2;
  lVar10 = lVar19 + -0x1c0;
  if ((int)uVar28 < (int)uVar6) {
    uVar22 = (ulong)(int)uVar28;
    sVar12 = *(short *)(param_1 + uVar22 * 2);
    iVar25 = (int)sVar12 * (int)sVar12 * 2;
    if (-1 < iVar25) {
      do {
        uVar28 = (uint)(short)((short)uVar28 + 2);
        if ((int)uVar6 <= (int)uVar28) {
          if (iVar25 < 0x100000) {
            do {
              uVar28 = (uint)(short)((short)uVar20 + 1);
              uVar20 = (ulong)uVar28;
              *(short *)(auStack_1be + uVar22 * 2 + lVar10 + 0x1be) =
                   *(short *)(param_1 + uVar22 * 2) << 3;
              uVar22 = (ulong)(int)uVar28;
            } while (uVar6 != uVar28);
          }
          else {
            while( true ) {
              sVar13 = (short)uVar20 + 1;
              *(short *)(auStack_1be + uVar22 * 2 + lVar10 + 0x1be) = sVar12;
              uVar20 = (ulong)sVar13;
              if (uVar6 == (int)sVar13) break;
              sVar12 = *(short *)(param_1 + uVar20 * 2);
              uVar22 = uVar20;
            }
          }
          goto LAB_001070d4;
        }
        iVar21 = (int)*(short *)(param_1 + (long)(int)uVar28 * 2);
        iVar25 = iVar25 + iVar21 * iVar21 * 2;
      } while (-1 < iVar25);
    }
    while( true ) {
      uVar28 = (uint)(short)((short)uVar20 + 1);
      uVar20 = (ulong)uVar28;
      *(short *)(auStack_1be + uVar22 * 2 + lVar10 + 0x1be) = sVar12 >> 3;
      uVar22 = (ulong)(int)uVar28;
      if (uVar6 == uVar28) break;
      sVar12 = *(short *)(param_1 + uVar22 * 2);
    }
  }
LAB_001070d4:
  uVar26 = 0x14;
  puVar23 = auStack_1be + lVar19 + -0x2a;
  uVar28 = 0x14;
  iVar25 = -0x80000000;
  do {
    if ((int)uVar6 < 1) {
      iVar21 = 0;
    }
    else {
      lVar18 = 0;
      iVar21 = 0;
      iVar14 = 0;
      do {
        lVar11 = lVar18 + lVar10;
        psVar1 = (short *)(puVar23 + lVar18);
        lVar18 = lVar18 + 4;
        iVar14 = (int)(short)((short)iVar14 + 2);
        iVar21 = iVar21 + (int)*(short *)(auStack_1be + lVar11 + 0x1be) * (int)*psVar1;
      } while (iVar14 < (int)uVar6);
      iVar21 = iVar21 * 2;
    }
    if (iVar25 < iVar21) {
      iVar25 = iVar21;
      uVar26 = uVar28;
    }
    uVar27 = uVar28 + 1;
    puVar23 = puVar23 + -2;
    uVar28 = (uint)(short)uVar27;
  } while ((uVar27 & 0xffff) != 0x28);
  if ((int)uVar6 < 1) {
    iVar21 = 1;
  }
  else {
    iVar21 = 0;
    uVar20 = 0;
    do {
      uVar22 = uVar20 << 1;
      uVar5 = uVar20 >> 0x1f;
      uVar28 = (uint)(short)((short)uVar20 + 2);
      uVar20 = (ulong)uVar28;
      iVar21 = iVar21 + (int)*(short *)(auStack_1be +
                                       (-uVar5 & 0xfffffffe00000000 | uVar22) +
                                       (long)(int)-uVar26 * 2 + lVar10 + 0x1be) *
                        (int)*(short *)(auStack_1be +
                                       (-uVar5 & 0xfffffffe00000000 | uVar22) +
                                       (long)(int)-uVar26 * 2 + lVar10 + 0x1be);
    } while ((int)uVar28 < (int)uVar6);
    iVar21 = iVar21 * 2 + 1;
  }
  uVar20 = Inv_sqrt(iVar21);
  uVar27 = 0x28;
  sVar12 = (short)((uint)iVar25 >> 0x10);
  puVar23 = auStack_260 + lVar19 + 0x50;
  uVar28 = 0x28;
  iVar21 = -0x80000000;
  sVar12 = ((short)((int)(short)((short)(iVar25 >> 1) + sVar12 * -0x8000) * ((int)uVar20 >> 0x10) >>
                   0xf) + (short)((int)(((uint)(uVar20 >> 1) & 0x7fff) * (iVar25 >> 0x10)) >> 0xf) +
           sVar12 * (short)(uVar20 >> 0x10)) * 2;
  iVar25 = (int)sVar12;
  do {
    if ((int)uVar6 < 1) {
      iVar14 = 0;
    }
    else {
      lVar18 = 0;
      iVar14 = 0;
      iVar15 = 0;
      do {
        lVar11 = lVar18 + lVar10;
        psVar1 = (short *)(puVar23 + lVar18);
        lVar18 = lVar18 + 4;
        iVar15 = (int)(short)((short)iVar15 + 2);
        iVar14 = iVar14 + (int)*(short *)(auStack_1be + lVar11 + 0x1be) * (int)*psVar1;
      } while (iVar15 < (int)uVar6);
      iVar14 = iVar14 * 2;
    }
    if (iVar21 < iVar14) {
      iVar21 = iVar14;
      uVar27 = uVar28;
    }
    uVar24 = uVar28 + 1;
    puVar23 = puVar23 + -2;
    uVar28 = (uint)(short)uVar24;
  } while ((uVar24 & 0xffff) != 0x50);
  if ((int)uVar6 < 1) {
    iVar14 = 1;
  }
  else {
    iVar14 = 0;
    uVar20 = 0;
    do {
      uVar22 = uVar20 << 1;
      uVar5 = uVar20 >> 0x1f;
      uVar28 = (uint)(short)((short)uVar20 + 2);
      uVar20 = (ulong)uVar28;
      iVar14 = iVar14 + (int)*(short *)(auStack_1be +
                                       (-uVar5 & 0xfffffffe00000000 | uVar22) +
                                       (long)(int)-uVar27 * 2 + lVar10 + 0x1be) *
                        (int)*(short *)(auStack_1be +
                                       (-uVar5 & 0xfffffffe00000000 | uVar22) +
                                       (long)(int)-uVar27 * 2 + lVar10 + 0x1be);
    } while ((int)uVar28 < (int)uVar6);
    iVar14 = iVar14 * 2 + 1;
  }
  uVar20 = Inv_sqrt(iVar14);
  uVar28 = 0x50;
  sVar13 = (short)((uint)iVar21 >> 0x10);
  puVar23 = auStack_260 + lVar19;
  uVar24 = 0x50;
  iVar14 = -0x80000000;
  sVar13 = ((short)((int)(short)((short)(iVar21 >> 1) + sVar13 * -0x8000) * ((int)uVar20 >> 0x10) >>
                   0xf) + (short)((int)(((uint)(uVar20 >> 1) & 0x7fff) * (iVar21 >> 0x10)) >> 0xf) +
           sVar13 * (short)(uVar20 >> 0x10)) * 2;
  iVar21 = (int)sVar13;
  do {
    if ((int)uVar6 < 1) {
      iVar15 = 0;
    }
    else {
      lVar19 = 0;
      iVar15 = 0;
      iVar16 = 0;
      do {
        lVar18 = lVar19 + lVar10;
        psVar1 = (short *)(puVar23 + lVar19);
        lVar19 = lVar19 + 4;
        iVar16 = (int)(short)((short)iVar16 + 2);
        iVar15 = iVar15 + (int)*(short *)(auStack_1be + lVar18 + 0x1be) * (int)*psVar1;
      } while (iVar16 < (int)uVar6);
      iVar15 = iVar15 * 2;
    }
    if (iVar14 < iVar15) {
      iVar14 = iVar15;
      uVar28 = uVar24;
    }
    uVar2 = uVar24 + 2;
    puVar23 = puVar23 + -4;
    uVar24 = (uint)(short)uVar2;
  } while ((uVar2 & 0xffff) != 0x90);
  if ((int)uVar6 < 1) {
    iVar15 = 0;
    iVar16 = 0;
  }
  else {
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    do {
      iVar3 = iVar17 + ~uVar28;
      iVar4 = iVar17 + (1 - uVar28);
      lVar19 = (long)iVar17;
      iVar17 = (int)(short)((short)iVar17 + 2);
      iVar16 = iVar16 + (int)*(short *)(auStack_1be + (long)iVar3 * 2 + lVar10 + 0x1be) *
                        (int)*(short *)(auStack_1be + lVar19 * 2 + lVar10 + 0x1be);
      iVar15 = iVar15 + (int)*(short *)(auStack_1be + (long)iVar4 * 2 + lVar10 + 0x1be) *
                        (int)*(short *)(auStack_1be + lVar19 * 2 + lVar10 + 0x1be);
    } while (iVar17 < (int)uVar6);
    iVar15 = iVar15 * 2;
    iVar16 = iVar16 * 2;
  }
  sVar7 = (short)uVar28;
  if (iVar14 < iVar16) {
    uVar28 = (uint)(short)(sVar7 + 1);
    iVar14 = iVar16;
  }
  if (iVar14 < iVar15) {
    uVar28 = (uint)(short)(sVar7 + -1);
    iVar14 = iVar15;
  }
  if ((int)uVar6 < 1) {
    iVar15 = 1;
  }
  else {
    iVar15 = 0;
    uVar20 = 0;
    do {
      uVar22 = uVar20 << 1;
      uVar5 = uVar20 >> 0x1f;
      uVar24 = (uint)(short)((short)uVar20 + 2);
      uVar20 = (ulong)uVar24;
      iVar15 = iVar15 + (int)*(short *)(auStack_1be +
                                       (-uVar5 & 0xfffffffe00000000 | uVar22) +
                                       (long)(int)-uVar28 * 2 + lVar10 + 0x1be) *
                        (int)*(short *)(auStack_1be +
                                       (-uVar5 & 0xfffffffe00000000 | uVar22) +
                                       (long)(int)-uVar28 * 2 + lVar10 + 0x1be);
    } while ((int)uVar24 < (int)uVar6);
    iVar15 = iVar15 * 2 + 1;
  }
  uVar20 = Inv_sqrt(iVar15);
  sVar9 = (short)((uint)iVar14 >> 0x10);
  sVar8 = (short)uVar27;
  sVar7 = sVar8 * 2 - (short)uVar28;
  iVar15 = (int)sVar7;
  iVar14 = (int)(short)(((short)((int)(short)((short)(iVar14 >> 1) + sVar9 * -0x8000) *
                                 ((int)uVar20 >> 0x10) >> 0xf) +
                         (short)((int)(((uint)(uVar20 >> 1) & 0x7fff) * (iVar14 >> 0x10)) >> 0xf) +
                        sVar9 * (short)(uVar20 >> 0x10)) * 2);
  sVar9 = (short)(iVar14 >> 2);
  if (iVar15 != -0x8000) {
    iVar16 = -iVar15;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if (iVar16 < 5) {
      iVar21 = (int)(short)(sVar13 + sVar9);
    }
  }
  iVar15 = (int)(short)(sVar8 + sVar7);
  if (iVar15 != -0x8000) {
    iVar16 = -iVar15;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if (iVar16 < 7) {
      iVar21 = (int)(short)((short)iVar21 + sVar9);
    }
  }
  sVar8 = (short)uVar26 * 2 - sVar8;
  iVar15 = (int)sVar8;
  if (iVar15 != -0x8000) {
    iVar16 = -iVar15;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if (iVar16 < 5) {
      sVar13 = AudioG729mult(iVar21,0x199a);
      iVar25 = (int)(short)(sVar12 + sVar13);
    }
  }
  iVar15 = (int)(short)((short)uVar26 + sVar8);
  if (iVar15 != -0x8000) {
    iVar16 = -iVar15;
    if (-1 < iVar15) {
      iVar16 = iVar15;
    }
    if (iVar16 < 7) {
      sVar12 = AudioG729mult(iVar21,0x199a);
      iVar25 = (int)(short)((short)iVar25 + sVar12);
    }
  }
  if (iVar21 <= iVar25) {
    iVar21 = iVar25;
    uVar27 = uVar26;
  }
  if (iVar14 <= iVar21) {
    uVar28 = uVar27;
  }
  return uVar28;
}

