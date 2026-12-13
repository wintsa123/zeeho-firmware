// 功能：功能未能确认；可见对 CRYPTO_zalloc、ERR_put_error 的调用。
// rea decompile_all
// name: DSA_new_method
// address: 0x1cb714
// body: available
// range: 0x1cb714-0x1cb87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


DSA * DSA_new_method(ENGINE *engine)

{
  int iVar1;
  DSA *r;
  long lVar2;
  DSA_METHOD *pDVar3;
  BN_MONT_CTX *pBVar4;
  code *pcVar5;
  int reason;
  
  r = (DSA *)CRYPTO_zalloc(0x68,"crypto/dsa/dsa_lib.c",0x33);
  if (r == (DSA *)0x0) {
    ERR_put_error(10,0x67,0x41,"crypto/dsa/dsa_lib.c",0x36);
    return (DSA *)0x0;
  }
  *(undefined4 *)&r->kinv = 1;
  lVar2 = CRYPTO_THREAD_lock_new();
  *(long *)&r->references = lVar2;
  if (lVar2 == 0) {
    ERR_put_error(10,0x67,0x41,"crypto/dsa/dsa_lib.c",0x3d);
    CRYPTO_free(r);
    return (DSA *)0x0;
  }
  pDVar3 = DSA_get_default_method();
  *(DSA_METHOD **)&r->flags = pDVar3;
  *(uint *)&r->pub_key = pDVar3->flags & 0xfffffbff;
  if (engine == (ENGINE *)0x0) {
    pBVar4 = (BN_MONT_CTX *)ENGINE_get_default_DSA();
    r->method_mont_p = pBVar4;
LAB_001cb808:
    if (r->method_mont_p != (BN_MONT_CTX *)0x0) {
      pDVar3 = ENGINE_get_DSA((ENGINE *)r->method_mont_p);
      *(DSA_METHOD **)&r->flags = pDVar3;
      if (pDVar3 == (DSA_METHOD *)0x0) {
        iVar1 = 0x50;
        goto LAB_001cb7e8;
      }
    }
    *(uint *)&r->pub_key = *(uint *)(*(long *)&r->flags + 0x40) & 0xfffffbff;
    iVar1 = CRYPTO_new_ex_data(7,r,(CRYPTO_EX_DATA *)&r->r);
    if (iVar1 == 0) goto LAB_001cb7f8;
    pcVar5 = *(code **)(*(long *)&r->flags + 0x30);
    if (pcVar5 == (code *)0x0) {
      return r;
    }
    iVar1 = (*pcVar5)(r);
    if (iVar1 != 0) {
      return r;
    }
    iVar1 = 0x5c;
    reason = 0x46;
  }
  else {
    iVar1 = ENGINE_init(engine);
    if (iVar1 != 0) {
      r->method_mont_p = (BN_MONT_CTX *)engine;
      goto LAB_001cb808;
    }
    iVar1 = 0x47;
LAB_001cb7e8:
    reason = 0x26;
  }
  ERR_put_error(10,0x67,reason,"crypto/dsa/dsa_lib.c",iVar1);
LAB_001cb7f8:
  DSA_free(r);
  return (DSA *)0x0;
}

