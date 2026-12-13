// 功能：功能未能确认；可见计算字符串长度、比较两个字符串的操作。
// rea decompile_all
// name: FUN_0047ecd8
// address: 0x47ecd8
// body: available
// range: 0x47ecd8-0x47ed7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0047ecd8(undefined8 param_1,undefined8 param_2,char *param_3,char *param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_38 [16];
  undefined8 local_28;
  undefined1 *local_20;
  char *local_18;
  size_t local_10;
  undefined4 local_8;
  int local_4;
  
  local_28 = param_2;
  local_20 = auStack_38;
  local_18 = param_4;
  local_10 = strlen(param_4);
  local_4 = 0;
  local_8 = param_5;
  iVar1 = strcmp(param_3,"any");
  if (iVar1 == 0) {
    local_20 = (undefined1 *)0x0;
  }
  else {
    iVar1 = FUN_0044e69c(param_3,auStack_38);
    if (iVar1 != 0) {
      return -1;
    }
    local_20 = auStack_38;
  }
  iVar1 = FUN_0047d280(param_1,&LAB_0047d124,&local_28);
  if (iVar1 < 0) {
    return -1;
  }
  return -(uint)(local_4 == 0);
}

