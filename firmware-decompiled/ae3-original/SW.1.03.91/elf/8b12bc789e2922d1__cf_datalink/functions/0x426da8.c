// 功能：功能未能确认。
// rea decompile_all
// name: FUN_00426da8
// address: 0x426da8
// body: available
// range: 0x426da8-0x426ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00426da8(long param_1,long param_2,ulong param_3,long param_4,long param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  
  lVar8 = (long)(param_3 - 1) / 2;
  lVar5 = param_2;
  if (param_2 < lVar8) {
    do {
      lVar2 = lVar5 * 0x10;
      lVar1 = (lVar5 + 1) * 2;
      lVar3 = (lVar5 + 1) * 0x20;
      lVar7 = lVar1 + -1;
      lVar5 = lVar7 * 0x10;
      lVar4 = *(long *)(param_1 + lVar3);
      lVar6 = *(long *)(param_1 + lVar5);
      if (lVar4 < lVar6) {
        lVar3 = lVar5;
      }
      lVar5 = lVar4;
      if (lVar4 < lVar6) {
        lVar5 = lVar6;
      }
      *(long *)(param_1 + lVar2) = lVar5;
      lVar5 = lVar1;
      if (lVar4 < lVar6) {
        lVar5 = lVar7;
      }
      *(undefined8 *)(param_1 + lVar2 + 8) = *(undefined8 *)(param_1 + lVar3 + 8);
    } while (lVar5 < lVar8);
  }
  if (((param_3 & 1) == 0) && (lVar5 == (long)(param_3 - 2) / 2)) {
    lVar8 = lVar5 * 0x10;
    lVar5 = lVar5 * 2 + 1;
    plVar9 = (long *)(param_1 + lVar5 * 0x10);
    *(undefined8 *)(param_1 + lVar8) = *(undefined8 *)(param_1 + lVar5 * 0x10);
    *(long *)(param_1 + lVar8 + 8) = plVar9[1];
  }
  else {
    plVar9 = (long *)(param_1 + lVar5 * 0x10);
  }
  lVar8 = (lVar5 + -1) / 2;
  if (param_2 < lVar5) {
    lVar3 = lVar8 * 0x10;
    lVar1 = *(long *)(param_1 + lVar3);
    while (lVar2 = lVar8, lVar1 < param_4) {
      plVar9 = (long *)(param_1 + lVar3);
      *(long *)(param_1 + lVar5 * 0x10) = lVar1;
      lVar8 = (lVar2 + -1) / 2;
      *(undefined8 *)(param_1 + lVar5 * 0x10 + 8) = *(undefined8 *)(param_1 + lVar3 + 8);
      lVar3 = lVar8 * 0x10;
      if (lVar2 <= param_2) break;
      lVar5 = lVar2;
      lVar1 = *(long *)(param_1 + lVar3);
    }
  }
  *plVar9 = param_4;
  plVar9[1] = param_5;
  return;
}

