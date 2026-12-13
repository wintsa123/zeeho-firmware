// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_001556e8
// address: 0x1556e8
// body: available
// range: 0x1556e8-0x15581b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001556e8(long param_1,long param_2,ulong param_3,int param_4)

{
  void *ptr;
  undefined8 uVar1;
  ulong uVar2;
  int *piVar3;
  
  if ((param_3 & 1) != 0) {
    return 0;
  }
  ptr = CRYPTO_malloc((uint)param_3 & 0xfffffffe,"ssl/t1_lib.c",0x7f4);
  if (ptr == (void *)0x0) {
    ERR_put_error(0x14,0x278,0x41,"ssl/t1_lib.c",0x7f5);
LAB_0015574c:
    uVar1 = 0;
  }
  else {
    for (uVar2 = 0; uVar2 < param_3; uVar2 = uVar2 + 2) {
      piVar3 = &DAT_001763ec;
      while ((*piVar3 != *(int *)(param_2 + uVar2 * 4) ||
             (piVar3[2] != *(int *)(param_2 + uVar2 * 4 + 4)))) {
        piVar3 = piVar3 + 10;
        if (piVar3 == (int *)&DAT_001767fc) {
          CRYPTO_free(ptr);
          goto LAB_0015574c;
        }
      }
      *(short *)((long)ptr + uVar2) = (short)piVar3[-1];
    }
    if (param_4 == 0) {
      CRYPTO_free(*(void **)(param_1 + 0x198));
      *(void **)(param_1 + 0x198) = ptr;
      *(ulong *)(param_1 + 0x1a0) = param_3 >> 1;
    }
    else {
      CRYPTO_free(*(void **)(param_1 + 0x1a8));
      *(void **)(param_1 + 0x1a8) = ptr;
      *(ulong *)(param_1 + 0x1b0) = param_3 >> 1;
    }
    uVar1 = 1;
  }
  return uVar1;
}

