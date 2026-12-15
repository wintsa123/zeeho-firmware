// 功能：功能未能确认；可见对 lame_encode_mp3_frame 的调用。
// rea decompile_all
// name: lame_encode_buffer_sample_t
// address: 0x116e10
// body: available
// range: 0x116e10-0x11703b inclusive
// range: 0x117040-0x11728f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a699ef27e396e0cc7fd008695f01836fdf4303de471abe34f5dc39dd9322d129
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void lame_encode_buffer_sample_t(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  int iVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  uVar10 = *(uint *)(param_1 + 0xb4);
  if (uVar10 == 0) {
    return;
  }
  if (((*(int *)(param_1 + 0xa0) != 2) || (*(int *)(param_1 + 0x43f8) != 1)) || ((int)uVar10 < 1)) {
    iVar11 = *(int *)(param_1 + 0x18);
    goto LAB_00116e3c;
  }
  iVar11 = *(int *)(param_1 + 0x18);
  lVar5 = (long)iVar11;
  uVar9 = -(int)((ulong)(param_1 + (lVar5 + 0x30) * 4) >> 2) & 3;
  if (uVar10 < uVar9) {
    uVar9 = uVar10;
  }
  uVar8 = (ulong)uVar9;
  if ((int)uVar10 < 5) {
    uVar8 = (ulong)uVar10;
LAB_001170bc:
    lVar15 = param_1 + lVar5 * 4;
    uVar9 = (uint)uVar8;
    iVar7 = *(int *)(lVar15 + 0x1a3c);
    *(undefined4 *)(lVar15 + 0x1a3c) = 0;
    *(int *)(lVar15 + 0xc0) = (*(int *)(lVar15 + 0xc0) + iVar7) / 2;
    iVar7 = 1;
    if (uVar9 != 1) {
      lVar15 = param_1 + (long)(iVar11 + 1) * 4;
      iVar18 = *(int *)(lVar15 + 0x1a3c);
      *(undefined4 *)(lVar15 + 0x1a3c) = 0;
      iVar7 = 2;
      *(int *)(lVar15 + 0xc0) = (*(int *)(lVar15 + 0xc0) + iVar18) / 2;
      if (uVar9 != 2) {
        lVar15 = param_1 + (long)(iVar11 + 2) * 4;
        iVar18 = *(int *)(lVar15 + 0x1a3c);
        *(undefined4 *)(lVar15 + 0x1a3c) = 0;
        iVar7 = 3;
        *(int *)(lVar15 + 0xc0) = (*(int *)(lVar15 + 0xc0) + iVar18) / 2;
        if (uVar9 == 4) {
          lVar15 = param_1 + (long)(iVar11 + 3) * 4;
          iVar7 = *(int *)(lVar15 + 0x1a3c);
          *(undefined4 *)(lVar15 + 0x1a3c) = 0;
          *(int *)(lVar15 + 0xc0) = (*(int *)(lVar15 + 0xc0) + iVar7) / 2;
          iVar7 = 4;
        }
      }
    }
    if (uVar10 == uVar9) goto LAB_00116e3c;
  }
  else {
    if (uVar9 != 0) goto LAB_001170bc;
    iVar7 = 0;
  }
  iVar12 = uVar10 - (int)uVar8;
  uVar9 = (iVar12 - 4U >> 2) + 1;
  iVar18 = uVar9 * 4;
  if (2 < (uVar10 - 1) - (int)uVar8) {
    lVar15 = param_1 + (lVar5 + 0x30 + uVar8) * 4;
    lVar16 = param_1 + (lVar5 + 0x68f + uVar8) * 4;
    lVar5 = 0;
    uVar14 = 0;
    do {
      puVar1 = (undefined8 *)(lVar15 + lVar5);
      uVar26 = puVar1[1];
      uVar25 = *puVar1;
      uVar14 = uVar14 + 1;
      puVar1 = (undefined8 *)(lVar16 + lVar5);
      uVar23 = puVar1[1];
      uVar20 = *puVar1;
      iVar19 = (int)uVar20 + (int)uVar25;
      iVar21 = (int)((ulong)uVar20 >> 0x20) + (int)((ulong)uVar25 >> 0x20);
      iVar22 = (int)uVar23 + (int)uVar26;
      iVar24 = (int)((ulong)uVar23 >> 0x20) + (int)((ulong)uVar26 >> 0x20);
      puVar1 = (undefined8 *)(lVar15 + lVar5);
      puVar1[1] = CONCAT44((int)(iVar24 + (uint)(iVar24 < 0)) >> 1,
                           (int)(iVar22 + (uint)(iVar22 < 0)) >> 1);
      *puVar1 = CONCAT44((int)(iVar21 + (uint)(iVar21 < 0)) >> 1,
                         (int)(iVar19 + (uint)(iVar19 < 0)) >> 1);
      puVar1 = (undefined8 *)(lVar16 + lVar5);
      puVar1[1] = 0;
      *puVar1 = 0;
      lVar5 = lVar5 + 0x10;
    } while (uVar14 < uVar9);
    iVar7 = iVar7 + iVar18;
    if (iVar12 == iVar18) goto LAB_00116e3c;
  }
  lVar5 = param_1 + (long)(iVar11 + iVar7) * 4;
  iVar18 = *(int *)(lVar5 + 0x1a3c);
  *(undefined4 *)(lVar5 + 0x1a3c) = 0;
  *(int *)(lVar5 + 0xc0) = (*(int *)(lVar5 + 0xc0) + iVar18) / 2;
  if (iVar7 + 1 < (int)uVar10) {
    lVar5 = param_1 + (long)(iVar11 + iVar7 + 1) * 4;
    iVar18 = *(int *)(lVar5 + 0x1a3c);
    *(undefined4 *)(lVar5 + 0x1a3c) = 0;
    *(int *)(lVar5 + 0xc0) = (*(int *)(lVar5 + 0xc0) + iVar18) / 2;
    if (iVar7 + 2 < (int)uVar10) {
      lVar5 = param_1 + (long)(iVar11 + iVar7 + 2) * 4;
      iVar7 = *(int *)(lVar5 + 0x1a3c);
      *(undefined4 *)(lVar5 + 0x1a3c) = 0;
      *(int *)(lVar5 + 0xc0) = (*(int *)(lVar5 + 0xc0) + iVar7) / 2;
    }
  }
LAB_00116e3c:
  if (*(int *)(param_1 + 0x440c) == 0) {
    uVar10 = *(uint *)(param_1 + 0x5610);
    *(uint *)(param_1 + 0xb4) = uVar10;
    iVar11 = iVar11 + uVar10;
  }
  *(uint *)(param_1 + 0x18) = iVar11 + uVar10;
  lame_encode_mp3_frame();
  iVar11 = *(int *)(param_1 + 0x5610);
  *(int *)(param_1 + 0x440c) = *(int *)(param_1 + 0x440c) + 1;
  iVar7 = *(int *)(param_1 + 0x43f8);
  *(undefined4 *)(param_1 + 0x18) = 0x1df;
  if (iVar7 < 1) {
    return;
  }
  lVar15 = 0xc0;
  lVar16 = (long)iVar11 * 4;
  lVar5 = lVar16 + 0xc0;
  puVar13 = (undefined4 *)(param_1 + 0xc0);
  puVar17 = (undefined4 *)(param_1 + lVar5);
  iVar18 = 0;
  if (lVar5 < 0xd0 && 0xc0 < lVar16 + 0xd0) goto LAB_00116ff4;
  do {
    uVar10 = (uint)-((ulong)puVar17 >> 2) & 3;
    if ((-((ulong)puVar17 >> 2) & 3) == 0) {
      iVar12 = 0x1df;
      uVar8 = 0;
      iVar19 = 0x1df;
      uVar9 = 0;
    }
    else {
      *puVar13 = *puVar17;
      uVar9 = uVar10;
      if (uVar10 == 1) {
        iVar19 = 0x1de;
      }
      else {
        puVar13[1] = puVar13[iVar11 + 1];
        if (uVar10 == 3) {
          iVar19 = 0x1dc;
          puVar13[2] = puVar13[iVar11 + 2];
        }
        else {
          iVar19 = 0x1dd;
          uVar9 = 2;
        }
      }
      uVar8 = (ulong)uVar10;
      iVar12 = 0x1df - uVar10;
    }
    lVar4 = 0;
    uVar10 = 0;
    do {
      puVar1 = (undefined8 *)(param_1 + lVar5 + uVar8 * 4 + lVar4);
      uVar20 = *puVar1;
      uVar10 = uVar10 + 1;
      puVar2 = (undefined8 *)(param_1 + uVar8 * 4 + lVar15 + lVar4);
      puVar2[1] = puVar1[1];
      *puVar2 = uVar20;
      lVar4 = lVar4 + 0x10;
    } while (uVar10 < 0x77);
    lVar4 = lVar15;
    lVar3 = lVar16;
    if (iVar12 != 0x1dc) {
      lVar5 = (long)iVar18 * 0x65f;
      *(undefined4 *)(param_1 + (lVar5 + (int)(uVar9 + 0x1dc)) * 4 + 0xc0) =
           *(undefined4 *)(param_1 + (lVar5 + (int)(iVar11 + uVar9 + 0x1dc)) * 4 + 0xc0);
      if (iVar19 != 0x1dd) {
        *(undefined4 *)(param_1 + (lVar5 + (int)(uVar9 + 0x1dd)) * 4 + 0xc0) =
             *(undefined4 *)(param_1 + (lVar5 + (int)(iVar11 + uVar9 + 0x1dd)) * 4 + 0xc0);
        if (iVar19 != 0x1de) {
          *(undefined4 *)(param_1 + (lVar5 + (int)(uVar9 + 0x1de)) * 4 + 0xc0) =
               *(undefined4 *)(param_1 + (lVar5 + (int)(iVar11 + uVar9 + 0x1de)) * 4 + 0xc0);
        }
      }
    }
    while( true ) {
      iVar18 = iVar18 + 1;
      if (iVar7 == iVar18) {
        return;
      }
      puVar17 = puVar17 + 0x65f;
      lVar16 = lVar3 + 0x197c;
      lVar15 = lVar4 + 0x197c;
      puVar13 = puVar13 + 0x65f;
      lVar5 = lVar3 + 0x1a3c;
      if (lVar4 + 0x198c <= lVar5 || lVar3 + 0x1a4c <= lVar15) break;
LAB_00116ff4:
      puVar6 = puVar17;
      do {
        puVar6[-(long)iVar11] = *puVar6;
        puVar6 = puVar6 + 1;
        lVar4 = lVar15;
        lVar3 = lVar16;
      } while (puVar6 != puVar17 + 0x1df);
    }
  } while( true );
}

