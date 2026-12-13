// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00118800
// address: 0x118800
// body: available
// range: 0x118800-0x1188fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00118800(long param_1,void *param_2,size_t param_3)

{
  byte bVar1;
  char cVar2;
  
  if (param_2 == (void *)0x0) {
    return 0x2d;
  }
  if (0xd - param_3 < 7) {
    bVar1 = *(byte *)(param_1 + 0x70);
    memset((void *)(param_1 + 0xc0),0,0x180);
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(byte *)(param_1 + 0x70) = bVar1 & 1;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x98) = 0;
    cVar2 = '\x0e' - (char)param_3;
    *(undefined8 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
    *(char *)(param_1 + 0x90) = cVar2;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    memcpy((void *)(param_1 + 0x91),param_2,param_3);
    memset((void *)(param_1 + param_3 + 0x91),0,0xf - param_3);
    *(char *)(param_1 + 0x80) = cVar2;
    memcpy((void *)(param_1 + 0x81),param_2,param_3);
    memset((void *)(param_1 + param_3 + 0x81),0,0xf - param_3);
    *(byte *)(param_1 + 0xf8) = *(byte *)(param_1 + 0xf8) | 1;
    return 0;
  }
  return 0x8b;
}

