// 功能：功能未能确认；可见对 builtin_strncpy、strlen 的调用。
// rea decompile_all
// name: FUN_0045fab4
// address: 0x45fab4
// body: available
// range: 0x45fab4-0x45fbd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0045fab4(long param_1,void *param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  size_t __n;
  size_t __n_00;
  ulong uVar3;
  char local_20 [16];
  char local_10 [16];
  
  builtin_strncpy(local_20,"---- AP ----\n",0xe);
  builtin_strncpy(local_10,"---- mesh ----\n",0x10);
  if (*(long *)(param_1 + 0xb28) == 0) {
    __n = 0;
  }
  else {
    __n = strlen(local_20);
    if (param_3 < __n) {
      return 0;
    }
    memcpy(param_2,local_20,__n);
    for (uVar3 = 0; uVar3 < *(ulong *)(*(long *)(param_1 + 0xb28) + 0x38); uVar3 = uVar3 + 1) {
      iVar2 = FUN_00473d1c(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0xb28) + 0x40) + uVar3 * 8)
                           ,(long)param_2 + __n,param_3 - __n);
      __n = __n + (long)iVar2;
    }
  }
  if ((*(long *)(param_1 + 0xb48) != 0) && (__n_00 = strlen(local_10), __n_00 <= param_3 - __n)) {
    memcpy((void *)((long)param_2 + __n),local_10,__n_00);
    lVar1 = __n + __n_00;
    iVar2 = FUN_00473d1c(**(undefined8 **)(*(long *)(param_1 + 0xb48) + 0x40),(long)param_2 + lVar1,
                         param_3 - lVar1);
    __n = lVar1 + iVar2;
  }
  return __n & 0xffffffff;
}

