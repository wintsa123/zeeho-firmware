// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: BIO_new
// address: 0x193b70
// body: available
// range: 0x193b70-0x193caf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BIO * BIO_new(BIO_METHOD *type)

{
  int *ad;
  int iVar1;
  BIO *obj;
  BIO_METHOD *pBVar2;
  long lVar3;
  _func_602 *p_Var4;
  int *piVar5;
  
  obj = (BIO *)CRYPTO_zalloc(0x78,"crypto/bio/bio_lib.c",0x49);
  if (obj == (BIO *)0x0) {
    ERR_put_error(0x20,0x6c,0x41,"crypto/bio/bio_lib.c",0x4c);
  }
  else {
    obj->method = type;
    obj->retry_reason = 1;
    *(undefined4 *)&obj->num_read = 1;
    ad = &(obj->ex_data).dummy;
    piVar5 = ad;
    iVar1 = CRYPTO_new_ex_data(0xc,obj,(CRYPTO_EX_DATA *)ad);
    if (iVar1 != 0) {
      pBVar2 = (BIO_METHOD *)CRYPTO_THREAD_lock_new();
      obj[1].method = pBVar2;
      if (pBVar2 == (BIO_METHOD *)0x0) {
        ERR_put_error(0x20,0x6c,0x41,"crypto/bio/bio_lib.c",0x59);
        CRYPTO_free_ex_data(0xc,obj,(CRYPTO_EX_DATA *)ad);
      }
      else {
        p_Var4 = type->callback_ctrl;
        if ((p_Var4 == (_func_602 *)0x0) ||
           (lVar3 = (*p_Var4)(obj,(int)p_Var4,(undefined1 *)piVar5), (int)lVar3 != 0)) {
          if (type->callback_ctrl == (_func_602 *)0x0) {
            obj->flags = 1;
            return obj;
          }
          return obj;
        }
        ERR_put_error(0x20,0x6c,0x46,"crypto/bio/bio_lib.c",0x5f);
        CRYPTO_free_ex_data(0xc,obj,(CRYPTO_EX_DATA *)ad);
        CRYPTO_THREAD_lock_free(obj[1].method);
      }
    }
    CRYPTO_free(obj);
  }
  return (BIO *)0x0;
}

