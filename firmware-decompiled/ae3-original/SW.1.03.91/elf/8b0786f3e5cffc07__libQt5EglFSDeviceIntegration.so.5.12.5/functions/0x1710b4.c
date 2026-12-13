// 功能：功能未能确认；可见对 FT_DivFix、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_001710b4
// address: 0x1710b4
// body: available
// range: 0x1710b4-0x17124b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5dbcf3ce990adbda729f5c376afe1a207e57db3a36f835dbcb3b2821a626fa64
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001710b4(long *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  undefined8 uVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  
  if (param_3 < param_2) {
    return;
  }
  if ((param_4 < *(uint *)(param_1 + 3)) && (param_5 < *(uint *)(param_1 + 3))) {
    uVar7 = (ulong)param_2;
    lVar2 = *(long *)(param_1[2] + (ulong)param_4 * 0x10);
    lVar8 = *(long *)(param_1[2] + (ulong)param_5 * 0x10);
    lVar3 = lVar2;
    uVar4 = param_4;
    if (lVar2 <= lVar8) {
      lVar3 = lVar8;
      lVar8 = lVar2;
      uVar4 = param_5;
      param_5 = param_4;
    }
    lVar2 = *param_1;
    lVar1 = param_1[1];
    lVar9 = *(long *)(lVar1 + (ulong)param_5 * 0x10);
    lVar12 = *(long *)(lVar2 + (ulong)param_5 * 0x10);
    lVar10 = *(long *)(lVar1 + (ulong)uVar4 * 0x10);
    lVar11 = *(long *)(lVar2 + (ulong)uVar4 * 0x10);
    if (lVar9 == lVar10 || lVar8 == lVar3) {
      do {
        lVar3 = *(long *)(lVar2 + uVar7 * 0x10);
        if (lVar12 < lVar3) {
          lVar8 = lVar3 + (lVar10 - lVar11);
          if (lVar3 < lVar11) {
            lVar8 = lVar9;
          }
        }
        else {
          lVar8 = lVar3 + (lVar9 - lVar12);
        }
        *(long *)(lVar1 + uVar7 * 0x10) = lVar8;
        uVar4 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar4;
      } while (uVar4 <= param_3);
    }
    else {
      uVar5 = 0;
      bVar6 = false;
      do {
        lVar1 = uVar7 * 0x10;
        lVar2 = *(long *)(*param_1 + lVar1);
        if (lVar12 < lVar2) {
          if (lVar2 < lVar11) {
            if (!bVar6) {
              uVar5 = FT_DivFix(lVar10 - lVar9,lVar3 - lVar8);
            }
            lVar2 = FT_MulFix(*(long *)(param_1[2] + lVar1) - lVar8,uVar5);
            bVar6 = true;
            lVar2 = lVar2 + lVar9;
          }
          else {
            lVar2 = lVar2 + (lVar10 - lVar11);
          }
        }
        else {
          lVar2 = lVar2 + (lVar9 - lVar12);
        }
        uVar4 = (int)uVar7 + 1;
        uVar7 = (ulong)uVar4;
        *(long *)(param_1[1] + lVar1) = lVar2;
      } while (uVar4 <= param_3);
    }
  }
  return;
}

