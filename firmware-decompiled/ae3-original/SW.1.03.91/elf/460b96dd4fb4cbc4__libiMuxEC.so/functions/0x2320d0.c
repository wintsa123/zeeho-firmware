// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: RSA_new_method
// address: 0x2320d0
// body: available
// range: 0x2320d0-0x2322ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


RSA * RSA_new_method(ENGINE *engine)

{
  uint uVar1;
  int iVar2;
  RSA *rsa;
  RSA_METHOD *pRVar3;
  _func_1624 *p_Var4;
  
  rsa = CRYPTO_malloc(0xa8,"rsa_lib.c",0x8d);
  if (rsa == (RSA *)0x0) {
    ERR_put_error(4,0x6a,0x41,"rsa_lib.c",0x8f);
    return (RSA *)0x0;
  }
  *(undefined8 *)rsa = 0;
  rsa->version = 0;
  rsa->meth = (RSA_METHOD *)0x0;
  rsa->engine = (ENGINE *)0x0;
  rsa->n = (BIGNUM *)0x0;
  rsa->e = (BIGNUM *)0x0;
  rsa->d = (BIGNUM *)0x0;
  rsa->p = (BIGNUM *)0x0;
  rsa->q = (BIGNUM *)0x0;
  rsa->dmp1 = (BIGNUM *)0x0;
  rsa->dmq1 = (BIGNUM *)0x0;
  rsa->iqmp = (BIGNUM *)0x0;
  (rsa->ex_data).sk = (stack_st_void *)0x0;
  *(undefined8 *)&(rsa->ex_data).dummy = 0;
  rsa->references = 0;
  rsa->flags = 0;
  rsa->_method_mod_n = (BN_MONT_CTX *)0x0;
  rsa->_method_mod_p = (BN_MONT_CTX *)0x0;
  rsa->_method_mod_q = (BN_MONT_CTX *)0x0;
  rsa->bignum_data = (char *)0x0;
  rsa->blinding = (BN_BLINDING *)0x0;
  rsa->mt_blinding = (BN_BLINDING *)0x0;
  pRVar3 = RSA_get_default_method();
  rsa->meth = pRVar3;
  if (engine == (ENGINE *)0x0) {
    engine = ENGINE_get_default_RSA();
    rsa->engine = engine;
    if (engine == (ENGINE *)0x0) {
      pRVar3 = rsa->meth;
      goto LAB_00232158;
    }
  }
  else {
    iVar2 = ENGINE_init(engine);
    if (iVar2 == 0) {
      ERR_put_error(4,0x6a,0x26,"rsa_lib.c",0x98);
      CRYPTO_free(rsa);
      return (RSA *)0x0;
    }
    rsa->engine = engine;
  }
  pRVar3 = ENGINE_get_RSA(engine);
  rsa->meth = pRVar3;
  if (pRVar3 == (RSA_METHOD *)0x0) {
    ERR_put_error(4,0x6a,0x26,"rsa_lib.c",0xa2);
    ENGINE_finish(rsa->engine);
    CRYPTO_free(rsa);
    return (RSA *)0x0;
  }
LAB_00232158:
  rsa->_method_mod_p = (BN_MONT_CTX *)0x0;
  rsa->_method_mod_n = (BN_MONT_CTX *)0x0;
  rsa->bignum_data = (char *)0x0;
  rsa->_method_mod_q = (BN_MONT_CTX *)0x0;
  rsa->mt_blinding = (BN_BLINDING *)0x0;
  rsa->blinding = (BN_BLINDING *)0x0;
  uVar1 = pRVar3->flags;
  rsa->pad = 0;
  rsa->version = 0;
  rsa->references = 1;
  rsa->flags = uVar1 & 0xfffffbff;
  rsa->e = (BIGNUM *)0x0;
  rsa->n = (BIGNUM *)0x0;
  rsa->p = (BIGNUM *)0x0;
  rsa->d = (BIGNUM *)0x0;
  rsa->dmp1 = (BIGNUM *)0x0;
  rsa->q = (BIGNUM *)0x0;
  rsa->iqmp = (BIGNUM *)0x0;
  rsa->dmq1 = (BIGNUM *)0x0;
  iVar2 = CRYPTO_new_ex_data(6,rsa,&rsa->ex_data);
  if (iVar2 == 0) {
    if (rsa->engine != (ENGINE *)0x0) {
      ENGINE_finish(rsa->engine);
    }
  }
  else {
    p_Var4 = rsa->meth->init;
    if ((p_Var4 == (_func_1624 *)0x0) || (iVar2 = (*p_Var4)(rsa), iVar2 != 0)) {
      return rsa;
    }
    if (rsa->engine != (ENGINE *)0x0) {
      ENGINE_finish(rsa->engine);
    }
    CRYPTO_free_ex_data(6,rsa,&rsa->ex_data);
  }
  CRYPTO_free(rsa);
  return (RSA *)0x0;
}

