// 功能：功能未能确认；可见对 OPENSSL_cleanse 的调用。
// rea decompile_all
// name: FUN_002649ec
// address: 0x2649ec
// body: available
// range: 0x2649ec-0x264bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002649ec(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 *ptr;
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  
  uVar1 = param_2[0x1a];
  ptr = param_2 + 10;
  *(undefined1 *)((long)ptr + (ulong)uVar1) = 0x80;
  uVar4 = (ulong)uVar1 + 1;
  if (0x38 < uVar4) {
    memset((void *)((long)ptr + uVar4),0,0x40 - uVar4);
    FUN_00262888(param_2,ptr,1);
    uVar4 = 0;
  }
  memset((void *)((long)ptr + uVar4),0,0x38 - uVar4);
  uVar2 = param_2[9];
  *(char *)((long)param_2 + 99) = (char)uVar2;
  *(char *)(param_2 + 0x18) = (char)((uint)uVar2 >> 0x18);
  *(char *)((long)param_2 + 0x61) = (char)((uint)uVar2 >> 0x10);
  uVar3 = param_2[8];
  *(char *)((long)param_2 + 0x62) = (char)((uint)uVar2 >> 8);
  *(char *)((long)param_2 + 0x67) = (char)uVar3;
  *(char *)(param_2 + 0x19) = (char)((uint)uVar3 >> 0x18);
  *(char *)((long)param_2 + 0x65) = (char)((uint)uVar3 >> 0x10);
  *(char *)((long)param_2 + 0x66) = (char)((uint)uVar3 >> 8);
  FUN_00262888(param_2,ptr,1);
  param_2[0x1a] = 0;
  OPENSSL_cleanse(ptr,0x40);
  uVar2 = *param_2;
  param_1[3] = (char)uVar2;
  *param_1 = (char)((uint)uVar2 >> 0x18);
  param_1[1] = (char)((uint)uVar2 >> 0x10);
  param_1[2] = (char)((uint)uVar2 >> 8);
  uVar2 = param_2[1];
  param_1[7] = (char)uVar2;
  param_1[4] = (char)((uint)uVar2 >> 0x18);
  param_1[5] = (char)((uint)uVar2 >> 0x10);
  param_1[6] = (char)((uint)uVar2 >> 8);
  uVar2 = param_2[2];
  param_1[0xb] = (char)uVar2;
  param_1[8] = (char)((uint)uVar2 >> 0x18);
  param_1[9] = (char)((uint)uVar2 >> 0x10);
  param_1[10] = (char)((uint)uVar2 >> 8);
  uVar2 = param_2[3];
  param_1[0xf] = (char)uVar2;
  param_1[0xc] = (char)((uint)uVar2 >> 0x18);
  param_1[0xd] = (char)((uint)uVar2 >> 0x10);
  param_1[0xe] = (char)((uint)uVar2 >> 8);
  uVar2 = param_2[4];
  param_1[0x13] = (char)uVar2;
  param_1[0x10] = (char)((uint)uVar2 >> 0x18);
  param_1[0x11] = (char)((uint)uVar2 >> 0x10);
  param_1[0x12] = (char)((uint)uVar2 >> 8);
  uVar2 = param_2[5];
  param_1[0x17] = (char)uVar2;
  param_1[0x14] = (char)((uint)uVar2 >> 0x18);
  param_1[0x15] = (char)((uint)uVar2 >> 0x10);
  param_1[0x16] = (char)((uint)uVar2 >> 8);
  uVar2 = param_2[6];
  param_1[0x18] = (char)((uint)uVar2 >> 0x18);
  param_1[0x19] = (char)((uint)uVar2 >> 0x10);
  param_1[0x1a] = (char)((uint)uVar2 >> 8);
  param_1[0x1b] = (char)uVar2;
  uVar2 = param_2[7];
  param_1[0x1f] = (char)uVar2;
  param_1[0x1c] = (char)((uint)uVar2 >> 0x18);
  param_1[0x1d] = (char)((uint)uVar2 >> 0x10);
  param_1[0x1e] = (char)((uint)uVar2 >> 8);
  return 1;
}

