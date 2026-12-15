// 功能：功能未能确认；可见对 OPENSSL_sk_new_null、OPENSSL_sk_push 的调用。
// rea decompile_all
// name: CRYPTO_get_ex_new_index
// address: 0x2281ac
// body: available
// range: 0x2281ac-0x2282e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int CRYPTO_get_ex_new_index
              (int class_index,long argl,void *argp,undefined1 *new_func,undefined1 *dup_func,
              undefined1 *free_func)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *ptr;
  
  plVar2 = (long *)FUN_00228008(class_index);
  if (plVar2 == (long *)0x0) {
    return -1;
  }
  if (*plVar2 == 0) {
    lVar3 = OPENSSL_sk_new_null();
    *plVar2 = lVar3;
    if ((lVar3 != 0) && (iVar1 = OPENSSL_sk_push(lVar3,0), iVar1 != 0)) goto LAB_0022824c;
    iVar1 = 0xac;
LAB_00228204:
    ERR_put_error(0xf,100,0x41,"crypto/ex_data.c",iVar1);
  }
  else {
LAB_0022824c:
    ptr = CRYPTO_malloc(0x28,"crypto/ex_data.c",0xb1);
    if (ptr == (long *)0x0) {
      iVar1 = 0xb3;
      goto LAB_00228204;
    }
    lVar3 = *plVar2;
    *ptr = argl;
    ptr[1] = (long)argp;
    ptr[2] = (long)new_func;
    ptr[3] = (long)free_func;
    ptr[4] = (long)dup_func;
    iVar1 = OPENSSL_sk_push(lVar3,0);
    if (iVar1 != 0) {
      iVar1 = OPENSSL_sk_num(*plVar2);
      iVar1 = iVar1 + -1;
      OPENSSL_sk_set(*plVar2,iVar1,ptr);
      goto LAB_00228218;
    }
    ERR_put_error(0xf,100,0x41,"crypto/ex_data.c",0xbd);
    CRYPTO_free(ptr);
  }
  iVar1 = -1;
LAB_00228218:
  CRYPTO_THREAD_unlock(DAT_00310898);
  return iVar1;
}

