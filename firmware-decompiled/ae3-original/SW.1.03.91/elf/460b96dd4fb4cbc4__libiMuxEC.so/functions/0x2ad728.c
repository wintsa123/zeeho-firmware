// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: DSA_new_method
// address: 0x2ad728
// body: available
// range: 0x2ad728-0x2ad8b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DSA * DSA_new_method(ENGINE *engine)

{
  uint uVar1;
  int iVar2;
  DSA *dsa;
  DSA_METHOD *pDVar3;
  _func_1738 *p_Var4;
  DSA *pDVar5;
  
  dsa = CRYPTO_malloc(0x88,"dsa_lib.c",0x84);
  if (dsa == (DSA *)0x0) {
    ERR_put_error(10,0x67,0x41,"dsa_lib.c",0x86);
    return (DSA *)0x0;
  }
  pDVar3 = DSA_get_default_method();
  dsa->meth = pDVar3;
  if (engine == (ENGINE *)0x0) {
    engine = ENGINE_get_default_DSA();
    dsa->engine = engine;
    if (engine == (ENGINE *)0x0) {
      pDVar3 = dsa->meth;
      goto LAB_002ad784;
    }
  }
  else {
    iVar2 = ENGINE_init(engine);
    if (iVar2 == 0) {
      ERR_put_error(10,0x67,0x26,"dsa_lib.c",0x8d);
      CRYPTO_free(dsa);
      return (DSA *)0x0;
    }
    dsa->engine = engine;
  }
  pDVar3 = ENGINE_get_DSA(engine);
  dsa->meth = pDVar3;
  if (pDVar3 == (DSA_METHOD *)0x0) {
    ERR_put_error(10,0x67,0x26,"dsa_lib.c",0x97);
    ENGINE_finish(dsa->engine);
    CRYPTO_free(dsa);
    return (DSA *)0x0;
  }
LAB_002ad784:
  uVar1 = pDVar3->flags;
  dsa->pad = 0;
  dsa->version = 0;
  dsa->write_params = 1;
  dsa->r = (BIGNUM *)0x0;
  dsa->flags = uVar1 & 0xfffffbff;
  dsa->method_mont_p = (BN_MONT_CTX *)0x0;
  dsa->references = 1;
  dsa->q = (BIGNUM *)0x0;
  dsa->p = (BIGNUM *)0x0;
  dsa->pub_key = (BIGNUM *)0x0;
  dsa->g = (BIGNUM *)0x0;
  dsa->kinv = (BIGNUM *)0x0;
  dsa->priv_key = (BIGNUM *)0x0;
  CRYPTO_new_ex_data(7,dsa,&dsa->ex_data);
  p_Var4 = dsa->meth->init;
  pDVar5 = dsa;
  if ((p_Var4 != (_func_1738 *)0x0) && (iVar2 = (*p_Var4)(dsa), iVar2 == 0)) {
    if (dsa->engine != (ENGINE *)0x0) {
      ENGINE_finish(dsa->engine);
    }
    CRYPTO_free_ex_data(7,dsa,&dsa->ex_data);
    pDVar5 = (DSA *)0x0;
    CRYPTO_free(dsa);
  }
  return pDVar5;
}

