// 功能：功能未能确认；可见对 CRYPTO_malloc、ERR_put_error 的调用。
// rea decompile_all
// name: DH_new_method
// address: 0x233ee8
// body: available
// range: 0x233ee8-0x234073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DH * DH_new_method(ENGINE *engine)

{
  uint uVar1;
  int iVar2;
  DH *dh;
  DH_METHOD *pDVar3;
  _func_1704 *p_Var4;
  DH *pDVar5;
  
  dh = CRYPTO_malloc(0x90,"dh_lib.c",0x7e);
  if (dh == (DH *)0x0) {
    ERR_put_error(5,0x69,0x41,"dh_lib.c",0x80);
    return (DH *)0x0;
  }
  pDVar3 = DH_get_default_method();
  dh->meth = pDVar3;
  if (engine == (ENGINE *)0x0) {
    engine = ENGINE_get_default_DH();
    dh->engine = engine;
    if (engine == (ENGINE *)0x0) {
      pDVar3 = dh->meth;
      goto LAB_00233f44;
    }
  }
  else {
    iVar2 = ENGINE_init(engine);
    if (iVar2 == 0) {
      ERR_put_error(5,0x69,0x26,"dh_lib.c",0x88);
      CRYPTO_free(dh);
      return (DH *)0x0;
    }
    dh->engine = engine;
  }
  pDVar3 = ENGINE_get_DH(engine);
  dh->meth = pDVar3;
  if (pDVar3 == (DH_METHOD *)0x0) {
    ERR_put_error(5,0x69,0x26,"dh_lib.c",0x92);
    ENGINE_finish(dh->engine);
    CRYPTO_free(dh);
    return (DH *)0x0;
  }
LAB_00233f44:
  dh->q = (BIGNUM *)0x0;
  dh->method_mont_p = (BN_MONT_CTX *)0x0;
  dh->seed = (uchar *)0x0;
  dh->j = (BIGNUM *)0x0;
  uVar1 = pDVar3->flags;
  dh->pad = 0;
  dh->version = 0;
  dh->length = 0;
  dh->flags = uVar1 & 0xfffffbff;
  dh->seedlen = 0;
  dh->counter = (BIGNUM *)0x0;
  dh->references = 1;
  dh->g = (BIGNUM *)0x0;
  dh->p = (BIGNUM *)0x0;
  dh->priv_key = (BIGNUM *)0x0;
  dh->pub_key = (BIGNUM *)0x0;
  CRYPTO_new_ex_data(8,dh,&dh->ex_data);
  p_Var4 = dh->meth->init;
  pDVar5 = dh;
  if ((p_Var4 != (_func_1704 *)0x0) && (iVar2 = (*p_Var4)(dh), iVar2 == 0)) {
    if (dh->engine != (ENGINE *)0x0) {
      ENGINE_finish(dh->engine);
    }
    CRYPTO_free_ex_data(8,dh,&dh->ex_data);
    pDVar5 = (DH *)0x0;
    CRYPTO_free(dh);
  }
  return pDVar5;
}

