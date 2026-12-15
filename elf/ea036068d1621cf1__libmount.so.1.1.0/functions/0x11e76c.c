// 功能：功能未能确认；可见对 getpid、mnt_context_get_status 的调用。
// rea decompile_all
// name: mnt_reset_context
// address: 0x11e76c
// body: available
// range: 0x11e76c-0x11e89b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mnt_reset_context(long param_1)

{
  uint uVar1;
  FILE *param0;
  __pid_t param2;
  undefined4 uVar2;
  
  param0 = _stderr;
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if ((DAT_00154eac >> 9 & 1) != 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    uVar2 = mnt_context_get_status(param_1);
    FUN_0011d59c(param_1,"<---- reset [status=%d] ---->",uVar2);
  }
  uVar1 = *(uint *)(param_1 + 0xc4);
  mnt_unref_fs(*(undefined8 *)(param_1 + 0x18));
  mnt_unref_table(*(undefined8 *)(param_1 + 0x28));
  mnt_unref_table(*(undefined8 *)(param_1 + 0x30));
  free(*(void **)(param_1 + 200));
  free(*(void **)(param_1 + 0xd8));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  while (*(long *)(param_1 + 0x80) != param_1 + 0x80) {
    FUN_00123988(*(long *)(param_1 + 0x80) + -8);
  }
  mnt_context_reset_status(param_1);
  if (*(long *)(param_1 + 0x40) != 0) {
    FUN_0011e16c(param_1,0,0);
  }
  *(uint *)(param_1 + 0xc4) = *(uint *)(param_1 + 0xc4) | uVar1 & 0x10007bfe;
  return 0;
}

