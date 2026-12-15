// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00103a5c
// address: 0x103a5c
// body: available
// range: 0x103a5c-0x103b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 631eb48205d68251b4fc7bc3b6585166779f8531a2304e83d47b525b38cfedec
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103a5c(long param_1)

{
  void *__src;
  undefined1 auStack_a8 [138];
  short local_1e;
  int local_1c;
  short local_18;
  ushort local_12;
  ushort local_10;
  short local_e;
  int local_c;
  short local_8;
  
  __src = *(void **)(param_1 + 0x18);
  memset(auStack_a8,0,0xa4);
  memcpy(auStack_a8,__src,0x96);
  local_12 = (ushort)*(byte *)((long)__src + 0x96);
  local_10 = (ushort)*(byte *)((long)__src + 0x97);
  local_e = local_1e;
  *(undefined1 **)(param_1 + 0x18) = auStack_a8;
  local_c = local_1c;
  local_8 = local_18;
  FUN_00103498(param_1);
  if (((local_1e != local_e) || (local_1c != local_c)) || (local_18 != local_8)) {
    (**(code **)(_xt_params + 0x28))(2,"conntrack rev 1 does not support port ranges");
  }
  memcpy(__src,auStack_a8,0x96);
  *(char *)((long)__src + 0x96) = (char)local_12;
  *(char *)((long)__src + 0x97) = (char)local_10;
  *(void **)(param_1 + 0x18) = __src;
  return;
}

