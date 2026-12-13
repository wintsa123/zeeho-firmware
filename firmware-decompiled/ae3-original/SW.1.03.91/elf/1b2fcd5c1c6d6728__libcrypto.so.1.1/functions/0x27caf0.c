// 功能：功能未能确认；可见对 memchr、strlen 的调用。
// rea decompile_all
// name: FUN_0027caf0
// address: 0x27caf0
// body: available
// range: 0x27caf0-0x27cc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0027caf0(long *param_1,int param_2,char *param_3,size_t param_4)

{
  size_t __n;
  int iVar1;
  void *pvVar2;
  long lVar3;
  
  if (param_4 != 0 && param_3 != (char *)0x0) {
    __n = param_4 - 1;
    if (param_4 == 0 || __n == 0) {
      __n = 1;
    }
    pvVar2 = memchr(param_3,0,__n);
    if (pvVar2 != (void *)0x0) {
      return 0;
    }
LAB_0027cb38:
    if (param_3[param_4 - 1] == '\0') {
      param_4 = param_4 - 1;
    }
    if (param_2 != 0) goto LAB_0027cb60;
  }
  else {
    if ((param_3 != (char *)0x0) && (param_4 = strlen(param_3), param_4 != 0)) goto LAB_0027cb38;
    if (param_2 != 0) {
      return 1;
    }
    param_4 = 0;
  }
  OPENSSL_sk_pop_free(*param_1,&LAB_0027c98c);
  *param_1 = 0;
LAB_0027cb60:
  if (param_4 == 0 || param_3 == (char *)0x0) {
    return 1;
  }
  pvVar2 = (void *)CRYPTO_strndup(param_3,param_4,"crypto/x509/x509_vpm.c",0x3b);
  if (pvVar2 != (void *)0x0) {
    if (*param_1 == 0) {
      lVar3 = OPENSSL_sk_new_null();
      *param_1 = lVar3;
      if (lVar3 == 0) {
        CRYPTO_free(pvVar2);
        return 0;
      }
    }
    iVar1 = OPENSSL_sk_push(*param_1,pvVar2);
    if (iVar1 != 0) {
      return 1;
    }
    CRYPTO_free(pvVar2);
    iVar1 = OPENSSL_sk_num(*param_1);
    if (iVar1 == 0) {
      OPENSSL_sk_free(*param_1);
      *param_1 = 0;
      return 0;
    }
  }
  return 0;
}

