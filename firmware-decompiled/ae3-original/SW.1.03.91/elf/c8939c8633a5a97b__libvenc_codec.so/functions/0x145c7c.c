// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: h265UpdateIntraThreshold
// address: 0x145c7c
// body: available
// range: 0x145c7c-0x145d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void h265UpdateIntraThreshold(long param_1)

{
  undefined4 auStack_278 [52];
  undefined4 auStack_1a8 [52];
  undefined4 auStack_d8 [53];
  int local_4;
  
  local_4 = *(int *)(param_1 + 0x6ca8);
  memcpy(auStack_d8,&DAT_001676a0,0xd0);
  memcpy(auStack_1a8,&DAT_00167770,0xd0);
  memcpy(auStack_278,&DAT_00167840,0xd0);
  *(char *)(param_1 + 0x7408) = (char)auStack_278[local_4];
  *(char *)(param_1 + 0x7409) = (char)auStack_1a8[local_4];
  *(byte *)(param_1 + 0x740a) =
       *(byte *)(param_1 + 0x740a) & 0x80 | (byte)auStack_d8[local_4] & 0x7f;
  return;
}

