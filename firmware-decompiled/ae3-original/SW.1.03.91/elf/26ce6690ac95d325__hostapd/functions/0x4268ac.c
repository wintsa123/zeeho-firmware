// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_004268ac
// address: 0x4268ac
// body: available
// range: 0x4268ac-0x426957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004268ac(char *param_1,long param_2,byte *param_3,long param_4,int param_5)

{
  byte *pbVar1;
  char *__format;
  int iVar2;
  char *__s;
  
  if (param_2 == 0) {
    return 0;
  }
  __format = "%02X";
  if (param_5 == 0) {
    __format = "%02x";
  }
  pbVar1 = param_3 + param_4;
  __s = param_1;
  while (param_3 != pbVar1) {
    iVar2 = snprintf(__s,(size_t)(param_1 + (param_2 - (long)__s)),__format,(ulong)*param_3);
    if (iVar2 < 0) break;
    param_3 = param_3 + 1;
    if (param_1 + (param_2 - (long)__s) <= (char *)(long)iVar2) break;
    __s = __s + iVar2;
  }
  param_1[param_2 + -1] = '\0';
  return (int)__s - (int)param_1;
}

