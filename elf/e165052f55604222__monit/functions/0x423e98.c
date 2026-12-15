// 功能：功能未能确认；可见对 Statistics_reset、Link_reset 的调用。
// rea decompile_all
// name: Util_resetInfo
// address: 0x423e98
// body: available
// range: 0x423e98-0x42400b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x423f40 to 0x4406bc Statistics_reset (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x423fec to 0x42242c FUN_0042242c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x424004 to 0x444470 Link_reset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void Util_resetInfo(long param_1)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  
  switch(*(undefined1 *)(param_1 + 0x11)) {
  case 0:
    puVar1 = *(undefined8 **)(param_1 + 400);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0xffffffff00000000;
    puVar1[9] = 0xffffffffffffffff;
    *(undefined1 *)(puVar1 + 10) = 0;
    *(undefined1 *)(puVar1 + 0x2a) = 0;
    FUN_0042242c();
    FUN_0042242c(*(long *)(param_1 + 400) + 0x1a8);
    Statistics_reset(*(long *)(param_1 + 400) + 0x1f8);
    Statistics_reset(*(long *)(param_1 + 400) + 0x220);
    Statistics_reset(*(long *)(param_1 + 400) + 0x248);
    Statistics_reset(*(long *)(param_1 + 400) + 0x270);
    return;
  case 1:
  case 6:
    puVar1 = *(undefined8 **)(param_1 + 400);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 4) = 0xffffffff;
    break;
  case 2:
    puVar1 = *(undefined8 **)(param_1 + 400);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 4) = 0xffffffff;
    puVar1[5] = 0xffffffffffffffff;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    *(undefined1 *)(puVar1 + 9) = 0;
    break;
  case 3:
    puVar2 = *(undefined1 **)(param_1 + 400);
    *(undefined8 *)(puVar2 + 0x24) = 0xffffffff;
    *(undefined8 *)(puVar2 + 0x34) = 0xbf80000000000000;
    *puVar2 = 0;
    *(undefined8 *)(puVar2 + 4) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0xc) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x14) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x1c) = 0xffffffffffffffff;
    *(undefined8 *)(puVar2 + 0x2c) = 0;
    *(undefined4 *)(puVar2 + 0x3c) = 0xbf800000;
    *(undefined4 *)(puVar2 + 0x40) = 0xbf800000;
    *(undefined8 *)(puVar2 + 0x44) = 0xffffffffbf800000;
    *(undefined4 *)(puVar2 + 0x4c) = 0xffffffff;
    puVar2[0xf0] = 0;
    FUN_0042242c();
    FUN_0042242c(*(long *)(param_1 + 400) + 0xa0);
    return;
  case 4:
  case 5:
  case 7:
    break;
  case 8:
    if (**(long **)(param_1 + 400) != 0) {
      Link_reset();
      return;
    }
    break;
  default:
    return;
  }
  return;
}

