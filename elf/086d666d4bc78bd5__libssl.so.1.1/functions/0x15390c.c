// 功能：功能未能确认；可见对 CRYPTO_malloc、CRYPTO_free 的调用。
// rea decompile_all
// name: FUN_0015390c
// address: 0x15390c
// body: available
// range: 0x15390c-0x153a3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015390c(undefined8 *param_1,long *param_2,long param_3,long param_4)

{
  void *ptr;
  long lVar1;
  ulong uVar2;
  long lVar3;
  int reason;
  ulong uVar4;
  int line;
  ulong uVar5;
  
  if (param_4 == 0) {
    line = 0x15b;
    reason = 0x10f;
  }
  else {
    ptr = CRYPTO_malloc((int)(param_4 << 1),"ssl/t1_lib.c",0x15e);
    if (ptr != (void *)0x0) {
      uVar4 = 0;
      lVar3 = 0;
      do {
        lVar1 = 0;
        do {
          if (*(int *)(param_3 + lVar3 * 4) == (&DAT_00160950)[lVar1 * 3]) {
            uVar2 = (ulong)((int)lVar1 + 1U & 0xffff);
            goto LAB_001539d4;
          }
          lVar1 = lVar1 + 1;
        } while (lVar1 != 0x1e);
        uVar2 = 0;
LAB_001539d4:
        uVar5 = 1L << (uVar2 & 0x3f);
        if (((int)uVar2 == 0) || ((uVar5 & uVar4) != 0)) {
          CRYPTO_free(ptr);
          return 0;
        }
        *(short *)((long)ptr + lVar3 * 2) = (short)uVar2;
        lVar3 = lVar3 + 1;
        uVar4 = uVar4 | uVar5;
        if (param_4 == lVar3) {
          CRYPTO_free((void *)*param_1);
          *param_1 = ptr;
          *param_2 = param_4;
          return 1;
        }
      } while( true );
    }
    line = 0x15f;
    reason = 0x41;
  }
  ERR_put_error(0x14,0x275,reason,"ssl/t1_lib.c",line);
  return 0;
}

