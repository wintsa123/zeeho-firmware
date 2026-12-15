// 功能：功能未能确认；可见对 __getpagesize 的调用。
// rea decompile_all
// name: pthread_attr_init
// address: 0x108620
// body: available
// range: 0x108620-0x10865b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b33813bd4691bc0a87e8b3c673730824baf57bb0a04b6e6cde1a30b79590b157
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int pthread_attr_init(pthread_attr_t *__attr)

{
  int iVar1;
  
  __attr->__align = 0;
  __attr->__size[8] = '\0';
  __attr->__size[9] = '\0';
  __attr->__size[10] = '\0';
  __attr->__size[0xb] = '\0';
  __attr->__size[0xc] = '\0';
  __attr->__size[0xd] = '\0';
  __attr->__size[0xe] = '\0';
  __attr->__size[0xf] = '\0';
  __attr->__size[0x10] = '\0';
  __attr->__size[0x11] = '\0';
  __attr->__size[0x12] = '\0';
  __attr->__size[0x13] = '\0';
  __attr->__size[0x14] = '\0';
  __attr->__size[0x15] = '\0';
  __attr->__size[0x16] = '\0';
  __attr->__size[0x17] = '\0';
  __attr->__size[0x18] = '\0';
  __attr->__size[0x19] = '\0';
  __attr->__size[0x1a] = '\0';
  __attr->__size[0x1b] = '\0';
  __attr->__size[0x1c] = '\0';
  __attr->__size[0x1d] = '\0';
  __attr->__size[0x1e] = '\0';
  __attr->__size[0x1f] = '\0';
  __attr->__size[0x20] = '\0';
  __attr->__size[0x21] = '\0';
  __attr->__size[0x22] = '\0';
  __attr->__size[0x23] = '\0';
  __attr->__size[0x24] = '\0';
  __attr->__size[0x25] = '\0';
  __attr->__size[0x26] = '\0';
  __attr->__size[0x27] = '\0';
  __attr->__size[0x28] = '\0';
  __attr->__size[0x29] = '\0';
  __attr->__size[0x2a] = '\0';
  __attr->__size[0x2b] = '\0';
  __attr->__size[0x2c] = '\0';
  __attr->__size[0x2d] = '\0';
  __attr->__size[0x2e] = '\0';
  __attr->__size[0x2f] = '\0';
  __attr->__size[0x30] = '\0';
  __attr->__size[0x31] = '\0';
  __attr->__size[0x32] = '\0';
  __attr->__size[0x33] = '\0';
  __attr->__size[0x34] = '\0';
  __attr->__size[0x35] = '\0';
  __attr->__size[0x36] = '\0';
  __attr->__size[0x37] = '\0';
  __attr[1].__align = 0;
  iVar1 = __getpagesize();
  *(long *)((long)__attr + 0x10) = (long)iVar1;
  return 0;
}

