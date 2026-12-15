// 功能：功能未能确认；可见对 z_inflateEnd 的调用。
// rea decompile_all
// name: FUN_00176734
// address: 0x176734
// body: available
// range: 0x176734-0x17686f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x176858 to 0x172fb4 FUN_00172fb4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00176734(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  
  if (param_1 == (long *)0x0) {
    return;
  }
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  FUN_0016e828(lVar2,param_3);
  FUN_0016e828(lVar2,param_2);
  *param_1 = 0;
  FUN_00170e5c(lVar2);
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x468));
  *(undefined8 *)(lVar2 + 0x468) = 0;
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x4e0));
  *(undefined8 *)(lVar2 + 0x4e0) = 0;
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x4c8));
  *(undefined8 *)(lVar2 + 0x4c8) = 0;
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 1000));
  *(undefined8 *)(lVar2 + 1000) = 0;
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x3f0));
  *(undefined8 *)(lVar2 + 0x3f0) = 0;
  if ((*(uint *)(lVar2 + 0x41c) >> 0xc & 1) != 0) {
    thunk_FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x2c0));
    *(undefined8 *)(lVar2 + 0x2c0) = 0;
  }
  uVar1 = *(uint *)(lVar2 + 0x41c);
  *(uint *)(lVar2 + 0x41c) = uVar1 & 0xffffefff;
  if ((uVar1 >> 0xd & 1) != 0) {
    FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x358));
    *(undefined8 *)(lVar2 + 0x358) = 0;
  }
  *(uint *)(lVar2 + 0x41c) = *(uint *)(lVar2 + 0x41c) & 0xffffdfff;
  z_inflateEnd(lVar2 + 0x1b0);
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x3a0));
  *(undefined8 *)(lVar2 + 0x3a0) = 0;
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x4a8));
  *(undefined8 *)(lVar2 + 0x4a8) = 0;
  FUN_00172f94(lVar2,*(undefined8 *)(lVar2 + 0x438));
  *(undefined8 *)(lVar2 + 0x438) = 0;
  FUN_00172fb4(lVar2);
  return;
}

