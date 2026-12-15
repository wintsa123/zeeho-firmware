// 功能：功能未能确认；可见对 CRYPTO_malloc、sk_new 的调用。
// rea decompile_all
// name: X509_STORE_new
// address: 0x262550
// body: available
// range: 0x262550-0x262623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_STORE * X509_STORE_new(void)

{
  int iVar1;
  X509_STORE *obj;
  _STACK *p_Var2;
  X509_VERIFY_PARAM *pXVar3;
  
  obj = CRYPTO_malloc(0x90,"x509_lu.c",0xba);
  if (obj == (X509_STORE *)0x0) {
    return (X509_STORE *)0x0;
  }
  p_Var2 = sk_new((cmp *)&LAB_002621d8);
  obj->objs = (stack_st_X509_OBJECT *)p_Var2;
  if (p_Var2 != (_STACK *)0x0) {
    obj->cache = 1;
    p_Var2 = sk_new_null();
    obj->get_cert_methods = (stack_st_X509_LOOKUP *)p_Var2;
    if (p_Var2 != (_STACK *)0x0) {
      obj->verify_cb = (_func_1844 *)0x0;
      obj->verify = (_func_1843 *)0x0;
      pXVar3 = X509_VERIFY_PARAM_new();
      obj->param = pXVar3;
      if (pXVar3 != (X509_VERIFY_PARAM *)0x0) {
        obj->cleanup = (_func_1853 *)0x0;
        obj->check_issued = (_func_1846 *)0x0;
        obj->get_issuer = (_func_1845 *)0x0;
        obj->get_crl = (_func_1848 *)0x0;
        obj->check_revocation = (_func_1847 *)0x0;
        obj->cert_crl = (_func_1850 *)0x0;
        obj->check_crl = (_func_1849 *)0x0;
        obj->lookup_crls = (_func_1852 *)0x0;
        obj->lookup_certs = (_func_1851 *)0x0;
        iVar1 = CRYPTO_new_ex_data(4,obj,&obj->ex_data);
        if (iVar1 != 0) {
          obj->references = 1;
          return obj;
        }
        X509_VERIFY_PARAM_free(obj->param);
      }
      sk_free(&obj->get_cert_methods->stack);
    }
    sk_free(&obj->objs->stack);
  }
  CRYPTO_free(obj);
  return (X509_STORE *)0x0;
}

