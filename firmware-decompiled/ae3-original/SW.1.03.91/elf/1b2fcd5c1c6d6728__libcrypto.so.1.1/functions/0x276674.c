// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: X509_STORE_new
// address: 0x276674
// body: available
// range: 0x276674-0x27679b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_STORE * X509_STORE_new(void)

{
  int iVar1;
  X509_STORE *obj;
  stack_st_X509_OBJECT *psVar2;
  stack_st_X509_LOOKUP *psVar3;
  X509_VERIFY_PARAM *pXVar4;
  long lVar5;
  
  obj = (X509_STORE *)CRYPTO_zalloc(0x98,"crypto/x509/x509_lu.c",0xa2);
  if (obj == (X509_STORE *)0x0) {
    ERR_put_error(0xb,0x9e,0x41,"crypto/x509/x509_lu.c",0xa5);
  }
  else {
    psVar2 = (stack_st_X509_OBJECT *)OPENSSL_sk_new(FUN_002762fc);
    obj->objs = psVar2;
    if (psVar2 == (stack_st_X509_OBJECT *)0x0) {
      iVar1 = 0xa9;
    }
    else {
      obj->cache = 1;
      psVar3 = (stack_st_X509_LOOKUP *)OPENSSL_sk_new_null();
      obj->get_cert_methods = psVar3;
      if (psVar3 == (stack_st_X509_LOOKUP *)0x0) {
        iVar1 = 0xae;
      }
      else {
        pXVar4 = X509_VERIFY_PARAM_new();
        obj->param = pXVar4;
        if (pXVar4 == (X509_VERIFY_PARAM *)0x0) {
          iVar1 = 0xb3;
        }
        else {
          iVar1 = CRYPTO_new_ex_data(4,obj,(CRYPTO_EX_DATA *)&(obj->ex_data).dummy);
          if (iVar1 == 0) {
            iVar1 = 0xb7;
          }
          else {
            lVar5 = CRYPTO_THREAD_lock_new();
            *(long *)(obj + 1) = lVar5;
            if (lVar5 != 0) {
              obj->references = 1;
              return obj;
            }
            iVar1 = 0xbd;
          }
        }
      }
    }
    ERR_put_error(0xb,0x9e,0x41,"crypto/x509/x509_lu.c",iVar1);
    X509_VERIFY_PARAM_free(obj->param);
    OPENSSL_sk_free(obj->objs);
    OPENSSL_sk_free(obj->get_cert_methods);
    CRYPTO_free(obj);
  }
  return (X509_STORE *)0x0;
}

