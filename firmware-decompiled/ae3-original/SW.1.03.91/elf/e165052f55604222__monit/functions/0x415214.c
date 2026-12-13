// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: yypush_buffer_state
// address: 0x415214
// body: available
// range: 0x415214-0x415297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x415290 to 0x4132a8 FUN_004132a8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void yypush_buffer_state(long param_1)

{
  undefined1 *puVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  
  if (param_1 == 0) {
    return;
  }
  FUN_00413478();
  uVar4 = DAT_004a28e0;
  lVar3 = DAT_004a28d8;
  lVar2 = DAT_004a28d0;
  puVar1 = DAT_004a28c8;
  if (DAT_004a28d0 != 0) {
    lVar5 = DAT_004a28d8 * 8;
    if (*(long *)(DAT_004a28d0 + lVar5) != 0) {
      *DAT_004a28c8 = DAT_004a28f0;
      lVar6 = *(long *)(lVar2 + lVar5);
      *(undefined1 **)(lVar6 + 0x10) = puVar1;
      *(undefined4 *)(lVar6 + 0x20) = uVar4;
    }
    if (*(long *)(lVar2 + lVar5) != 0) {
      DAT_004a28d8 = lVar3 + 1;
    }
  }
  *(long *)(lVar2 + DAT_004a28d8 * 8) = param_1;
  FUN_004132a8();
  return;
}

