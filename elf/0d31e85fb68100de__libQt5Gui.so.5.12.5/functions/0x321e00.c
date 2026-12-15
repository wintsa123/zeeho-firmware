// 功能：功能未能确认；可见将 0xffffffffffffffff 写入 param_1 偏移 5 处的操作。
// rea decompile_all
// name: FUN_00321e00
// address: 0x321e00
// body: available
// range: 0x321e00-0x321edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x321ea8 to 0x320bac FUN_00320bac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x321ec8 to 0x321be8 FUN_00321be8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00321e00(undefined4 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  char cVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[4] = 0x1e;
  *(undefined8 **)(param_1 + 2) = &QArrayData::shared_null;
  *(undefined8 *)(param_1 + 5) = 0xffffffffffffffff;
  *(undefined8 **)(param_1 + 8) = &QArrayData::shared_null;
  param_1[10] = 0;
  param_1[0x10] = 1;
  *(undefined8 *)(param_1 + 0xc) = 0xbff0000000000000;
  *(undefined8 *)(param_1 + 0xe) = 0xbff0000000000000;
  cVar1 = FUN_003225cc(param_2);
  if (cVar1 == '\0') {
    return;
  }
  iVar2 = FUN_0031fd8c(param_2,param_3,param_5);
  if (iVar2 == 0x1e) {
    FUN_00320bac(param_1,param_2,param_3,param_4);
    return;
  }
  FUN_00321be8(param_1,iVar2,param_4);
  return;
}

