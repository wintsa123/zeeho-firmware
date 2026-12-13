// 功能：功能未能确认；可见将 1 写入 param_2 偏移 0x300 处的操作。
// rea decompile_all
// name: FUN_004818ac
// address: 0x4818ac
// body: available
// range: 0x4818ac-0x4819b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x48198c to 0x41bba8 FUN_0041bba8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004818ac(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    return;
  }
  FUN_00481398();
  piVar1 = (int *)(param_2 + 0x40);
  if ((param_3 & 8) != 0) {
    piVar1 = (int *)(param_2 + 0x3c);
  }
  if ((*piVar1 == 1) && (*(int *)(param_1 + 0x84) != 0)) {
    uVar2 = 100;
    if ((param_3 & 8) == 0) {
      uVar2 = 500;
    }
  }
  else {
    uVar2 = 1000;
  }
  if (*(int *)(param_1 + 100) != 0) {
    if ((param_3 & 8) == 0) {
      uVar2 = 4000;
    }
    else if ((param_3 & 0x100) != 0) {
      uVar2 = 4000;
    }
  }
  if (((param_3 & 8) != 0 && *piVar1 == 1) && ((param_3 >> 8 & 1) == 0)) {
    *(undefined4 *)(param_2 + 0x300) = 1;
  }
  FUN_004161dc(2,"WPA: Use EAPOL-Key timeout of %u ms (retry counter %u)",uVar2);
  FUN_0041bba8(uVar2 / 1000,(uVar2 % 1000) * 1000,FUN_00482bf8,param_1,param_2);
  return;
}

