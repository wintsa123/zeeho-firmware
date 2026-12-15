// 功能：功能未能确认；可见对 memcpy、OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_001d356c
// address: 0x1d356c
// body: available
// range: 0x1d356c-0x1d372b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d356c(long param_1,void *param_2)

{
  byte bVar1;
  undefined1 auStack_240 [64];
  undefined1 auStack_200 [64];
  undefined1 auStack_1c0 [64];
  undefined1 auStack_180 [64];
  undefined1 auStack_140 [64];
  undefined1 auStack_100 [64];
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [128];
  
  memcpy(auStack_100,param_2,0x100);
  FUN_001d226c(auStack_240,auStack_100);
  FUN_001d226c(auStack_180,auStack_c0);
  FUN_001d4604(auStack_140,auStack_240,auStack_180);
  FUN_001d4604(auStack_1c0,auStack_c0,auStack_100);
  FUN_001d226c(auStack_200,auStack_1c0);
  FUN_001d4570(auStack_200,auStack_200,auStack_140);
  FUN_001d4570(auStack_1c0,auStack_180,auStack_240);
  FUN_001d226c(auStack_240,auStack_80);
  FUN_001d4604(auStack_180,auStack_240,auStack_240);
  FUN_001d4570(auStack_180,auStack_180,auStack_1c0);
  FUN_001d2068(auStack_240,auStack_180,auStack_200);
  FUN_001d2068(auStack_200,auStack_1c0,auStack_140);
  FUN_001d2068(auStack_1c0,auStack_140,auStack_180);
  OPENSSL_cleanse(auStack_140,0x40);
  FUN_001d28c8(auStack_1c0,auStack_1c0);
  FUN_001d2068(auStack_180,auStack_240,auStack_1c0);
  FUN_001d2068(auStack_240,auStack_200,auStack_1c0);
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_001d44a0(param_1,auStack_240,1);
  bVar1 = FUN_001d4530(auStack_180);
  *(byte *)(param_1 + 0x38) = bVar1 & 0x80 | *(byte *)(param_1 + 0x38);
  OPENSSL_cleanse(auStack_240,0x40);
  OPENSSL_cleanse(auStack_200,0x40);
  OPENSSL_cleanse(auStack_1c0,0x40);
  OPENSSL_cleanse(auStack_180,0x40);
  FUN_001d3564(auStack_100);
  return;
}

