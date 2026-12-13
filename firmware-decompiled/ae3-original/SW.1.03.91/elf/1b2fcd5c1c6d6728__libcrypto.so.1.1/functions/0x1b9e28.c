// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、CRYPTO_malloc 的调用。
// rea decompile_all
// name: FUN_001b9e28
// address: 0x1b9e28
// body: available
// range: 0x1b9e28-0x1b9f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_001b9e28(long param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  size_t sVar3;
  void *__dest;
  undefined8 uVar4;
  long lVar5;
  undefined8 *ptr;
  
  lVar2 = OPENSSL_sk_new_null();
  if ((lVar2 == 0) ||
     (ptr = CRYPTO_malloc(0x18,"crypto/conf/conf_api.c",0xc5), ptr == (undefined8 *)0x0)) {
    ptr = (undefined8 *)0x0;
  }
  else {
    sVar3 = strlen(param_2);
    iVar1 = (int)sVar3 + 1;
    __dest = CRYPTO_malloc(iVar1,"crypto/conf/conf_api.c",200);
    *ptr = __dest;
    if (__dest != (void *)0x0) {
      memcpy(__dest,param_2,(long)iVar1);
      uVar4 = *(undefined8 *)(param_1 + 0x10);
      ptr[1] = 0;
      ptr[2] = lVar2;
      lVar5 = OPENSSL_LH_insert(uVar4,ptr);
      if ((lVar5 == 0) && (iVar1 = OPENSSL_LH_error(*(undefined8 *)(param_1 + 0x10)), iVar1 < 1)) {
        return ptr;
      }
    }
  }
  OPENSSL_sk_free(lVar2);
  if (ptr != (undefined8 *)0x0) {
    CRYPTO_free((void *)*ptr);
  }
  CRYPTO_free(ptr);
  return (undefined8 *)0x0;
}

