// 功能：功能未能确认；可见对 sk_new_null、CRYPTO_lock 的调用。
// rea decompile_all
// name: X509_STORE_get1_crls
// address: 0x262b90
// body: available
// range: 0x262b90-0x262d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_X509_CRL * X509_STORE_get1_crls(X509_STORE_CTX *st,X509_NAME *nm)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  _STACK *st_00;
  void *pvVar5;
  X509_CRL *a;
  int local_14;
  X509_OBJECT XStack_10;
  
  if (st->ctx == (X509_STORE *)0x0) {
    return (stack_st_X509_CRL *)0x0;
  }
  st_00 = sk_new_null();
  CRYPTO_lock(9,0xb,"x509_lu.c",0x238);
  CRYPTO_lock(10,0xb,"x509_lu.c",0x23d);
  iVar3 = X509_STORE_get_by_subject(st,2,nm,&XStack_10);
  if (iVar3 != 0) {
    X509_OBJECT_free_contents(&XStack_10);
    CRYPTO_lock(9,0xb,"x509_lu.c",0x243);
    iVar3 = FUN_00262278(st->ctx->objs,2,nm,&local_14);
    if (-1 < iVar3) {
      iVar2 = 1 - iVar3;
      if (0 < local_14) {
        do {
          pvVar5 = sk_value(&st->ctx->objs->stack,iVar3);
          a = *(X509_CRL **)((long)pvVar5 + 8);
          CRYPTO_add_lock(&a->references,1,6,"x509_lu.c",0x24e);
          iVar4 = sk_push(st_00,a);
          iVar1 = iVar2 + iVar3;
          if (iVar4 == 0) {
            CRYPTO_lock(10,0xb,"x509_lu.c",0x250);
            X509_CRL_free(a);
            sk_pop_free(st_00,X509_CRL_free);
            return (stack_st_X509_CRL *)0x0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar1 < local_14);
      }
      CRYPTO_lock(10,0xb,"x509_lu.c",0x256);
      return (stack_st_X509_CRL *)st_00;
    }
    CRYPTO_lock(10,0xb,"x509_lu.c",0x246);
  }
  sk_free(st_00);
  return (stack_st_X509_CRL *)0x0;
}

