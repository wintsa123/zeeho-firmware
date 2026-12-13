// 功能：功能未能确认；检查条件 *param_1 == 0。
// rea decompile_all
// name: FUN_004117a8
// address: 0x4117a8
// body: available
// range: 0x4117a8-0x41188b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004117a8(long *param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  if (*param_1 == 0) {
    if (param_1[1] == 1) {
      param_1[6] = 0;
      *param_1 = (long)(param_1 + 6);
    }
    else {
      lVar7 = FUN_0040bce8();
      *param_1 = lVar7;
    }
  }
  plVar8 = *(long **)(param_2 + 0x10);
  if (plVar8 != (long *)0x0) {
                    /* try { // try from 004117d8 to 00411837 has its CatchHandler @ 0041188c */
    plVar2 = (long *)FUN_0040c3b8(plVar8 + 1);
    lVar7 = *param_1;
    plVar2[9] = plVar8[9];
    param_1[2] = (long)plVar2;
    uVar5 = param_1[1];
    uVar1 = 0;
    if (uVar5 != 0) {
      uVar1 = (ulong)plVar2[9] / uVar5;
    }
    *(long **)(lVar7 + (plVar2[9] - uVar1 * uVar5) * 8) = param_1 + 2;
    for (plVar8 = (long *)*plVar8; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      plVar3 = (long *)FUN_0040c3b8(plVar8 + 1);
      lVar7 = *param_1;
      *plVar2 = (long)plVar3;
      uVar5 = plVar8[9];
      plVar3[9] = uVar5;
      uVar6 = param_1[1];
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar5 / uVar6;
      }
      lVar4 = uVar5 - uVar1 * uVar6;
      if (*(long *)(lVar7 + lVar4 * 8) == 0) {
        *(long **)(lVar7 + lVar4 * 8) = plVar2;
      }
      plVar2 = plVar3;
    }
  }
  return;
}

