// 功能：功能未能确认。
// rea decompile_all
// name: _nc_Link_Items
// address: 0x102ffc
// body: available
// range: 0x102ffc-0x103287 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _nc_Link_Items(long param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  int iVar9;
  ulong uVar10;
  int iVar12;
  uint uVar11;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  int iVar17;
  int iVar18;
  long *plVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  
  if (((param_1 != 0) && (plVar8 = *(long **)(param_1 + 0x50), plVar8 != (long *)0x0)) &&
     (*plVar8 != 0)) {
    sVar4 = *(short *)(param_1 + 0x58);
    uVar11 = (int)sVar4 - 1;
    *(ushort *)(param_1 + 0xb4) = *(ushort *)(param_1 + 0xb4) & 0xfffb;
    uVar2 = *(uint *)(param_1 + 0xb0) & 0x20;
    uVar20 = -(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar11 << 3;
    uVar11 = (uint)sVar4;
    iVar12 = (int)sVar4;
    if ((*(uint *)(param_1 + 0xb0) >> 2 & 1) == 0) {
      sVar5 = *(short *)(param_1 + 4);
      iVar17 = 0;
      iVar13 = 0;
      iVar1 = sVar5 + -1;
      for (iVar9 = 0; iVar9 < sVar4; iVar9 = iVar9 + 1) {
        iVar7 = iVar13 * sVar5;
        uVar11 = iVar7 + iVar17;
        uVar10 = -(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar11 << 3;
        lVar21 = *(long *)((long)plVar8 + uVar10);
        iVar18 = (int)sVar5;
        if (iVar13 == 0) {
          if (uVar2 == 0) {
            iVar15 = iVar17 + (*(short *)(param_1 + 6) + -1) * iVar18;
            if (iVar12 <= iVar15) {
              iVar15 = iVar15 - iVar18;
            }
            goto LAB_00103194;
          }
          lVar22 = 0;
        }
        else {
          iVar15 = uVar11 - iVar18;
LAB_00103194:
          lVar22 = plVar8[iVar15];
        }
        *(long *)(lVar21 + 0x40) = lVar22;
        if ((int)(iVar18 + uVar11) < iVar12) {
          lVar22 = plVar8[(int)(iVar18 + uVar11)];
        }
        else if (uVar2 == 0) {
          lVar22 = plVar8[iVar17];
        }
        else {
          lVar22 = 0;
        }
        *(long *)(lVar21 + 0x48) = lVar22;
        if (iVar17 == 0) {
          if (uVar2 == 0) {
            uVar14 = iVar1 + uVar11;
            uVar10 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar14 << 3;
            if (iVar12 <= (int)uVar14) {
              uVar10 = uVar20;
            }
            uVar16 = *(undefined8 *)((long)plVar8 + uVar10);
          }
          else {
            uVar16 = 0;
          }
        }
        else {
          uVar16 = *(undefined8 *)((long)plVar8 + (uVar10 - 8));
        }
        *(undefined8 *)(lVar21 + 0x50) = uVar16;
        if (iVar17 < iVar1) {
          uVar11 = uVar11 + 1;
          uVar14 = (iVar7 - iVar18) + iVar17 + 1;
          uVar10 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar14 << 3;
          if ((int)uVar11 < iVar12) {
            uVar10 = -(ulong)(uVar11 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar11 << 3;
          }
          lVar22 = *(long *)((long)plVar8 + uVar10);
        }
        else if (uVar2 == 0) {
          lVar22 = plVar8[iVar7];
        }
        else {
          lVar22 = 0;
        }
        *(short *)(lVar21 + 0x36) = (short)iVar17;
        iVar17 = iVar17 + 1;
        *(short *)(lVar21 + 0x38) = (short)iVar13;
        *(long *)(lVar21 + 0x58) = lVar22;
        if (iVar18 == iVar17) {
          iVar13 = iVar13 + 1;
          iVar17 = 0;
        }
      }
    }
    else {
      sVar4 = *(short *)(param_1 + 6);
      iVar17 = 0;
      uVar10 = 0;
      plVar19 = plVar8;
      iVar13 = 0;
      while (iVar12 != iVar13 && iVar13 <= (int)uVar11) {
        uVar14 = (uint)sVar4;
        lVar21 = *plVar19;
        iVar9 = (int)uVar10;
        if (iVar9 == 0) {
          if (uVar2 == 0) {
            uVar6 = iVar17 * uVar14 + sVar4 + -1;
            uVar3 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
            if (uVar11 == uVar6 || iVar12 < (int)uVar6) {
              uVar3 = uVar20;
            }
            lVar22 = *(long *)((long)plVar8 + uVar3);
          }
          else {
            lVar22 = 0;
          }
        }
        else {
          lVar22 = plVar19[-1];
        }
        *(long *)(lVar21 + 0x40) = lVar22;
        iVar1 = iVar13 + 1;
        if ((iVar9 < sVar4 + -1) && (iVar12 != iVar1 && iVar1 <= (int)uVar11)) {
          lVar22 = plVar19[1];
        }
        else if (uVar2 == 0) {
          lVar22 = plVar8[(int)(iVar17 * uVar14)];
        }
        else {
          lVar22 = 0;
        }
        sVar5 = *(short *)(param_1 + 4);
        *(long *)(lVar21 + 0x48) = lVar22;
        if (iVar17 == 0) {
          if (uVar2 == 0) {
            uVar6 = iVar9 + (sVar5 + -1) * uVar14;
            uVar3 = -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3;
            if (iVar12 <= (int)uVar6) {
              uVar3 = uVar20;
            }
            lVar22 = *(long *)((long)plVar8 + uVar3);
          }
          else {
            lVar22 = 0;
          }
        }
        else {
          lVar22 = plVar8[iVar13 - sVar4];
        }
        *(long *)(lVar21 + 0x50) = lVar22;
        if (sVar4 + iVar13 < iVar12) {
          lVar22 = plVar19[sVar4];
        }
        else if (uVar2 == 0) {
          uVar3 = -(uVar10 >> 0x1f) & 0xfffffff800000000 | uVar10 << 3;
          if (iVar17 + 1 < (int)sVar5) {
            uVar3 = uVar20;
          }
          lVar22 = *(long *)((long)plVar8 + uVar3);
        }
        else {
          lVar22 = 0;
        }
        *(short *)(lVar21 + 0x36) = (short)iVar17;
        *(short *)(lVar21 + 0x38) = (short)uVar10;
        uVar10 = (ulong)(iVar9 + 1U);
        *(long *)(lVar21 + 0x58) = lVar22;
        if (uVar14 == iVar9 + 1U) {
          iVar17 = iVar17 + 1;
          uVar10 = 0;
        }
        plVar19 = plVar19 + 1;
        iVar13 = iVar1;
      }
    }
  }
  return;
}

