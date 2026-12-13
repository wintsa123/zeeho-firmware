// 功能：功能未能确认；可见对 CRYPTO_clear_free、CRYPTO_memdup 的调用。
// rea decompile_all
// name: FUN_0022adc4
// address: 0x22adc4
// body: available
// range: 0x22adc4-0x22af17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0022adc4(long param_1,int param_2,int param_3,void *param_4)

{
  long lVar1;
  size_t __n;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x28);
  if (4 < param_2 - 0x1003U) {
    return 0xfffffffe;
  }
  __n = (size_t)param_3;
  switch(param_2) {
  case 0x1003:
    if (param_4 != (void *)0x0) {
      *(void **)(piVar2 + 2) = param_4;
      return 1;
    }
    break;
  case 0x1004:
    if (param_3 == 0 || param_4 == (void *)0x0) {
      return 1;
    }
    if (-1 < param_3) {
      if (*(long *)(piVar2 + 4) != 0) {
        CRYPTO_clear_free(*(long *)(piVar2 + 4),*(undefined8 *)(piVar2 + 6),"crypto/kdf/hkdf.c",0x5e
                         );
      }
      lVar1 = CRYPTO_memdup(param_4,__n,"crypto/kdf/hkdf.c",0x60);
      *(long *)(piVar2 + 4) = lVar1;
      if (lVar1 != 0) {
        *(size_t *)(piVar2 + 6) = __n;
        return 1;
      }
    }
    break;
  case 0x1005:
    if (-1 < param_3) {
      if (*(long *)(piVar2 + 8) != 0) {
        CRYPTO_clear_free(*(long *)(piVar2 + 8),*(undefined8 *)(piVar2 + 10),"crypto/kdf/hkdf.c",
                          0x6c);
      }
      lVar1 = CRYPTO_memdup(param_4,__n,"crypto/kdf/hkdf.c",0x6e);
      *(long *)(piVar2 + 8) = lVar1;
      if (lVar1 != 0) {
        *(size_t *)(piVar2 + 10) = __n;
        return 1;
      }
    }
    break;
  case 0x1006:
    if (param_3 == 0 || param_4 == (void *)0x0) {
      return 1;
    }
    if (param_3 < 0) {
      return 0;
    }
    if (0x400 - (int)*(long *)(piVar2 + 0x10c) < param_3) {
      return 0;
    }
    memcpy((void *)((long)piVar2 + *(long *)(piVar2 + 0x10c) + 0x30),param_4,__n);
    *(size_t *)(piVar2 + 0x10c) = *(long *)(piVar2 + 0x10c) + __n;
    return 1;
  case 0x1007:
    *piVar2 = param_3;
    return 1;
  }
  return 0;
}

