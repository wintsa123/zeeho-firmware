// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0012a860
// address: 0x12a860
// body: available
// range: 0x12a860-0x12accf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012a860(long param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  undefined1 *puVar18;
  uint uVar19;
  ulong uVar20;
  long lVar21;
  int iVar22;
  long *plVar23;
  long lVar24;
  undefined1 *puVar25;
  long lVar26;
  undefined1 *puVar27;
  long lVar28;
  long lVar29;
  undefined1 *puVar30;
  long lVar31;
  int iVar32;
  undefined1 local_980 [128];
  byte local_900 [256];
  long local_800 [32];
  undefined1 auStack_700 [1792];
  
  iVar32 = ((int)param_2 >> 2) * 0x20;
  iVar6 = ((int)param_3 >> 3) * 0x20;
  iVar7 = ((int)param_4 >> 2) * 0x20;
  iVar1 = iVar32 + 4;
  iVar2 = iVar6 + 2;
  iVar3 = iVar7 + 4;
  iVar32 = iVar32 + 0x1c;
  iVar6 = iVar6 + 0x1e;
  iVar7 = iVar7 + 0x1c;
  iVar4 = *(int *)(param_1 + 0x9c);
  lVar13 = *(long *)(*(long *)(param_1 + 0x288) + 0x30);
  lVar21 = 0;
  lVar26 = 0x7fffffff;
  do {
    if (iVar4 <= (int)lVar21) {
      iVar32 = 0;
      for (lVar21 = 0; (int)lVar21 < iVar4; lVar21 = lVar21 + 1) {
        if (local_800[lVar21] <= lVar26) {
          local_900[iVar32] = (byte)lVar21;
          iVar32 = iVar32 + 1;
        }
      }
      lVar21 = 0;
      do {
        *(undefined8 *)((long)local_800 + lVar21) = 0x7fffffff;
        lVar21 = lVar21 + 8;
      } while (lVar21 != 0x400);
      puVar18 = local_980;
      for (lVar21 = 0; (int)lVar21 < iVar32; lVar21 = lVar21 + 1) {
        uVar20 = (ulong)*(uint *)(param_1 + 0x40);
        plVar23 = *(long **)(param_1 + 0xa0);
        bVar5 = local_900[lVar21];
        uVar17 = (ulong)bVar5;
        iVar6 = *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00130f9c + uVar20 * 4) * 4);
        iVar7 = *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00130fe0 + uVar20 * 4) * 4);
        iVar4 = *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00131024 + uVar20 * 4) * 4);
        iVar22 = (iVar1 - (uint)*(byte *)(*plVar23 + uVar17)) * iVar6;
        iVar8 = iVar6 * 8;
        iVar10 = (iVar2 - (uint)*(byte *)(plVar23[1] + uVar17)) * iVar7;
        iVar11 = (iVar3 - (uint)*(byte *)(plVar23[2] + uVar17)) * iVar4;
        lVar12 = (long)(iVar8 * iVar8) + (long)iVar22 * (long)(iVar6 * 0x10);
        iVar9 = iVar7 * 4;
        lVar16 = (long)iVar10 * (long)iVar10 + (long)iVar22 * (long)iVar22 +
                 (long)iVar11 * (long)iVar11;
        iVar22 = iVar4 * 8;
        puVar27 = auStack_700;
        lVar26 = 0;
        do {
          puVar30 = puVar18 + lVar26;
          puVar25 = puVar27 + -0x100;
          lVar29 = lVar16;
          lVar14 = (long)(iVar9 * iVar9) + (long)iVar10 * (long)(iVar7 * 8);
          do {
            lVar24 = 0;
            lVar28 = lVar29;
            lVar31 = (long)(iVar22 * iVar22) + (long)iVar11 * (long)(iVar4 * 0x10);
            do {
              if (lVar28 < *(long *)(puVar25 + lVar24 * 8)) {
                *(long *)(puVar25 + lVar24 * 8) = lVar28;
                puVar30[lVar24] = bVar5;
              }
              lVar24 = lVar24 + 1;
              lVar28 = lVar28 + lVar31;
              lVar31 = lVar31 + iVar4 * 0x10 * iVar22;
            } while (lVar24 != 4);
            puVar25 = puVar25 + 0x20;
            lVar29 = lVar29 + lVar14;
            puVar30 = puVar30 + 4;
            lVar14 = lVar14 + iVar7 * 8 * iVar9;
          } while (puVar27 != puVar25);
          lVar26 = lVar26 + 0x20;
          lVar16 = lVar16 + lVar12;
          puVar27 = puVar27 + 0x100;
          lVar12 = lVar12 + iVar6 * 0x10 * iVar8;
        } while (lVar26 != 0x80);
      }
      lVar21 = 0;
      do {
        lVar16 = *(long *)(lVar13 + (long)(int)(param_2 & 0xfffffffc) * 8 + lVar21 * 8);
        lVar26 = 0;
        do {
          lVar12 = 0;
          do {
            *(ushort *)
             (lVar16 + (-(ulong)(param_4 >> 0x1f) & 0xfffffffe00000000 |
                       (ulong)(param_4 & 0xfffffffc) << 1) +
                       (long)(int)(param_3 & 0xfffffff8) * 0x40 + lVar26 * 0x10 + lVar12 * 2) =
                 (byte)puVar18[lVar12 + lVar26] + 1;
            lVar12 = lVar12 + 1;
          } while (lVar12 != 4);
          lVar26 = lVar26 + 4;
        } while (lVar26 != 0x20);
        lVar21 = lVar21 + 1;
        puVar18 = puVar18 + 0x20;
      } while (lVar21 != 4);
      return;
    }
    plVar23 = *(long **)(param_1 + 0xa0);
    uVar17 = (ulong)*(uint *)(param_1 + 0x40);
    bVar5 = *(byte *)(*plVar23 + lVar21);
    iVar8 = *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00130f9c + uVar17 * 4) * 4);
    uVar19 = (uint)bVar5;
    if ((int)(uint)bVar5 < iVar1) {
      iVar9 = (uVar19 - iVar1) * iVar8;
      lVar16 = (long)iVar9 * (long)iVar9;
      iVar9 = iVar32;
LAB_0012aa24:
      iVar8 = (uVar19 - iVar9) * iVar8;
      lVar12 = (long)iVar8 * (long)iVar8;
    }
    else {
      uVar15 = (uint)bVar5;
      if (iVar32 < (int)uVar15) {
        iVar9 = (uVar19 - iVar32) * iVar8;
        lVar16 = (long)iVar9 * (long)iVar9;
        iVar9 = iVar1;
        goto LAB_0012aa24;
      }
      iVar9 = iVar1;
      if ((int)uVar15 <= iVar1 + iVar32 >> 1) {
        iVar9 = iVar32;
      }
      iVar8 = (uVar15 - iVar9) * iVar8;
      lVar16 = 0;
      lVar12 = (long)iVar8 * (long)iVar8;
    }
    bVar5 = *(byte *)(plVar23[1] + lVar21);
    iVar8 = *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00130fe0 + uVar17 * 4) * 4);
    if ((int)(uint)bVar5 < iVar2) {
      iVar22 = (uint)bVar5 - iVar6;
      iVar9 = ((uint)bVar5 - iVar2) * iVar8;
      lVar29 = (long)iVar9 * (long)iVar9;
LAB_0012aa54:
      lVar16 = lVar16 + lVar29;
      lVar29 = (long)(iVar22 * iVar8) * (long)(iVar22 * iVar8);
    }
    else {
      uVar19 = (uint)bVar5;
      if (iVar6 < (int)uVar19) {
        iVar22 = uVar19 - iVar2;
        iVar9 = (uVar19 - iVar6) * iVar8;
        lVar29 = (long)iVar9 * (long)iVar9;
        goto LAB_0012aa54;
      }
      iVar9 = (uVar19 - iVar6) * iVar8;
      iVar8 = (uVar19 - iVar2) * iVar8;
      lVar29 = (long)iVar8 * (long)iVar8;
      if ((int)uVar19 <= iVar2 + iVar6 >> 1) {
        lVar29 = (long)iVar9 * (long)iVar9;
      }
    }
    bVar5 = *(byte *)(plVar23[2] + lVar21);
    iVar8 = *(int *)(&DAT_00130f90 + (long)*(int *)(&DAT_00131024 + uVar17 * 4) * 4);
    if ((int)(uint)bVar5 < iVar3) {
      iVar22 = (uint)bVar5 - iVar7;
      iVar9 = ((uint)bVar5 - iVar3) * iVar8;
      lVar14 = (long)iVar9 * (long)iVar9;
LAB_0012aa84:
      lVar16 = lVar16 + lVar14;
      lVar14 = (long)(iVar22 * iVar8) * (long)(iVar22 * iVar8);
    }
    else {
      uVar19 = (uint)bVar5;
      if (iVar7 < (int)uVar19) {
        iVar22 = uVar19 - iVar3;
        iVar9 = (uVar19 - iVar7) * iVar8;
        lVar14 = (long)iVar9 * (long)iVar9;
        goto LAB_0012aa84;
      }
      iVar9 = (uVar19 - iVar7) * iVar8;
      iVar8 = (uVar19 - iVar3) * iVar8;
      lVar14 = (long)iVar8 * (long)iVar8;
      if ((int)uVar19 <= iVar3 + iVar7 >> 1) {
        lVar14 = (long)iVar9 * (long)iVar9;
      }
    }
    lVar14 = lVar12 + lVar29 + lVar14;
    local_800[lVar21] = lVar16;
    if (lVar14 < lVar26) {
      lVar26 = lVar14;
    }
    lVar21 = lVar21 + 1;
  } while( true );
}

