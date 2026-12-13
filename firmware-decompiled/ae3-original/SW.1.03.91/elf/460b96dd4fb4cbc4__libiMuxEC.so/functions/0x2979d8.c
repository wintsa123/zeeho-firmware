// 功能：功能未能确认；可见对 bn_add_words 的调用。
// rea decompile_all
// name: bn_add_part_words
// address: 0x2979d8
// body: available
// range: 0x2979d8-0x297ca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong bn_add_part_words(ulong *param_1,ulong *param_2,ulong *param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  
  uVar7 = bn_add_words(param_1,param_2,param_3,param_4);
  if (param_5 != 0) {
    lVar13 = (long)param_4;
    lVar10 = lVar13 * 4;
    piVar9 = (int *)((long)param_1 + lVar10);
    uVar6 = (uint)uVar7;
    if ((int)param_5 < 0) {
      piVar12 = (int *)((long)param_3 + lVar10);
      iVar14 = *(int *)((long)param_3 + lVar13 * 4);
      if (uVar6 == 0) {
LAB_00297c50:
        *piVar9 = iVar14;
        while( true ) {
          if (param_5 == 0xffffffff) {
            return 0;
          }
          piVar9[1] = piVar12[1];
          if (param_5 == 0xfffffffe) {
            return 0;
          }
          piVar9[2] = piVar12[2];
          if (param_5 == 0xfffffffd) {
            return 0;
          }
          param_5 = param_5 + 4;
          piVar9[3] = piVar12[3];
          if (param_5 == 0) break;
          piVar12 = piVar12 + 4;
          piVar9 = piVar9 + 4;
          *piVar9 = *piVar12;
        }
        return 0;
      }
      *(uint *)((long)param_1 + lVar13 * 4) = iVar14 + uVar6;
      bVar5 = iVar14 + uVar6 < uVar6;
      uVar7 = (ulong)bVar5;
      if (param_5 != 0xffffffff) {
        uVar6 = (uint)bVar5 + piVar12[1];
        piVar9[1] = uVar6;
        uVar7 = (ulong)(uVar6 <= bVar5 && bVar5 != uVar6);
        if (param_5 != 0xfffffffe) {
          uVar6 = ~param_5;
          iVar4 = -param_5;
          iVar3 = param_5 + 4;
          piVar8 = piVar9;
          piVar11 = piVar12;
          uVar15 = param_5;
          do {
            uVar2 = (uint)uVar7 + piVar11[2];
            piVar8[2] = uVar2;
            bVar5 = uVar2 < (uint)uVar7;
            uVar7 = (ulong)bVar5;
            param_5 = uVar15 + 4;
            if (-4 < (int)uVar15) {
              return uVar7;
            }
            piVar9 = piVar8 + 4;
            uVar15 = (uint)bVar5 + piVar11[3];
            piVar8[3] = uVar15;
            if ((uVar6 & 0xfffffffc) + iVar3 == param_5) goto LAB_00297bd4;
            piVar12 = piVar11 + 4;
            iVar14 = *piVar12;
            if (bVar5 < uVar15 || bVar5 == uVar15) goto LAB_00297c50;
            bVar5 = iVar14 + 1 == 0;
            *piVar9 = iVar14 + 1;
            if (param_5 == 0xffffffff) {
              return (ulong)bVar5;
            }
            uVar15 = (uint)bVar5 + piVar11[5];
            piVar8[5] = uVar15;
            uVar7 = (ulong)(uVar15 <= bVar5 && bVar5 != uVar15);
            piVar8 = piVar9;
            piVar11 = piVar12;
            uVar15 = param_5;
          } while (param_5 != (iVar4 - 3U & 0xfffffffc) + iVar3);
        }
      }
    }
    else {
      piVar12 = (int *)((long)param_2 + lVar10);
      iVar14 = *(int *)((long)param_2 + lVar13 * 4);
      if (uVar6 == 0) {
LAB_00297bec:
        *piVar9 = iVar14;
        while (((param_5 != 1 && (piVar9[1] = piVar12[1], param_5 != 2)) &&
               (piVar9[2] = piVar12[2], param_5 != 3))) {
          param_5 = param_5 - 4;
          piVar9[3] = piVar12[3];
          if (param_5 == 0) {
            return 0;
          }
          piVar12 = piVar12 + 4;
          piVar9 = piVar9 + 4;
          *piVar9 = *piVar12;
        }
        return 0;
      }
      *(uint *)((long)param_1 + lVar13 * 4) = iVar14 + uVar6;
      bVar5 = iVar14 + uVar6 < uVar6;
      uVar7 = (ulong)bVar5;
      if (param_5 != 1) {
        uVar6 = (uint)bVar5 + piVar12[1];
        piVar9[1] = uVar6;
        uVar7 = (ulong)(uVar6 <= bVar5 && bVar5 != uVar6);
        if (param_5 != 2) {
          uVar6 = param_5 - 3;
          uVar2 = param_5 - 1;
          iVar3 = param_5 - 4;
          piVar8 = piVar9;
          piVar11 = piVar12;
          uVar15 = param_5;
          do {
            uVar1 = (uint)uVar7 + piVar11[2];
            piVar8[2] = uVar1;
            bVar5 = uVar1 < (uint)uVar7;
            uVar7 = (ulong)bVar5;
            param_5 = uVar15 - 4;
            if ((int)uVar15 < 4) {
              return uVar7;
            }
            piVar9 = piVar8 + 4;
            uVar15 = (uint)bVar5 + piVar11[3];
            piVar8[3] = uVar15;
            if (param_5 == iVar3 - (uVar2 & 0xfffffffc)) {
LAB_00297bd4:
              return (ulong)(uVar15 < (uint)uVar7);
            }
            piVar12 = piVar11 + 4;
            iVar14 = *piVar12;
            if (bVar5 < uVar15 || bVar5 == uVar15) goto LAB_00297bec;
            bVar5 = iVar14 + 1 == 0;
            *piVar9 = iVar14 + 1;
            if (param_5 == 1) {
              return (ulong)bVar5;
            }
            uVar15 = (uint)bVar5 + piVar11[5];
            piVar8[5] = uVar15;
            uVar7 = (ulong)(uVar15 <= bVar5 && bVar5 != uVar15);
            piVar8 = piVar9;
            piVar11 = piVar12;
            uVar15 = param_5;
          } while (iVar3 - (uVar6 & 0xfffffffc) != param_5);
        }
      }
    }
  }
  return uVar7;
}

