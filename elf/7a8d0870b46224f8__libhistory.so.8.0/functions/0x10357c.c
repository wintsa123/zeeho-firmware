// 功能：功能未能确认；可见对 xmalloc、strncpy 的调用。
// rea decompile_all
// name: FUN_0010357c
// address: 0x10357c
// body: available
// range: 0x10357c-0x10366b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 38d841241d06adbaff5819c733b0a907330151cba9c972202eeed6e8c2f094b2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0010357c(long param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *__dest;
  char *__src;
  size_t __n;
  
  switch(param_4) {
  case 1:
    __src = "bad word specifier";
    iVar1 = 0x12;
    break;
  case 2:
    __src = "substitution failed";
    iVar1 = 0x13;
    break;
  case 3:
    __src = "unrecognized history modifier";
    iVar1 = 0x1d;
    break;
  case 4:
    __src = "no previous substitution";
    iVar1 = 0x18;
    break;
  default:
    __src = "event not found";
    iVar1 = 0xf;
  }
  __n = (size_t)(param_3 - param_2);
  __dest = (char *)xmalloc((long)(iVar1 + (param_3 - param_2) + 3));
  strncpy(__dest,(char *)(param_1 + param_2),__n);
  __dest[__n] = ':';
  __dest[__n + 1] = ' ';
  strcpy(__dest + __n + 2,__src);
  return __dest;
}

