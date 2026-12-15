// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004209ac
// address: 0x4209ac
// body: available
// range: 0x4209ac-0x420a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004209ac(long param_1,long param_2,void *param_3,ulong param_4)

{
  void *pvVar1;
  
  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  *(byte *)(param_2 + 0x2c0) = *(byte *)(param_2 + 0x2c0) | 0x10;
  *(undefined8 *)(param_2 + 0x2e4) = 0x800000000010;
  *(undefined4 *)(param_2 + 0x2e0) = 2;
  if ((*(void **)(param_2 + 0x2d0) == (void *)0x0) || (*(ulong *)(param_2 + 0x2d8) < param_4)) {
    free(*(void **)(param_2 + 0x2d0));
    pvVar1 = malloc(param_4);
    *(void **)(param_2 + 0x2d0) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      return 0xffffffff;
    }
  }
  memcpy(*(void **)(param_2 + 0x2d0),param_3,param_4);
  *(ulong *)(param_2 + 0x2d8) = param_4;
  return 0;
}

