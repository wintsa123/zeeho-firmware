// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_00462720
// address: 0x462720
// body: available
// range: 0x462720-0x4627eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4627b8 to 0x41bce8 FUN_0041bce8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00462720(long param_1)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  
  FUN_004161dc(2,"%s(%p)","hostapd_interface_deinit",param_1);
  if (param_1 == 0) {
    return;
  }
  FUN_004616e0(param_1,1);
  FUN_0041bce8(&LAB_004621b4,param_1,0);
  uVar1 = (int)*(undefined8 *)(param_1 + 0x38) - 1;
  uVar2 = (ulong)uVar1;
  *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) & 0xfe;
  uVar3 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | uVar2 << 3;
  while ((-1 < (int)uVar2 && (*(long *)(param_1 + 0x40) != 0))) {
    if (*(long *)(*(long *)(param_1 + 0x40) + uVar3) != 0) {
      FUN_00461294();
    }
    uVar2 = (ulong)((int)uVar2 - 1);
    uVar3 = uVar3 - 8;
  }
  FUN_0047acd8(param_1);
  FUN_0041bce8(FUN_00471698,param_1,0);
  return;
}

