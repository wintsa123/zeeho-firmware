// 功能：功能未能确认；可见对 BN_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: DH_generate_parameters_ex
// address: 0x2dac10
// body: available
// range: 0x2dac10-0x2dae1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int DH_generate_parameters_ex(DH *dh,int prime_len,int generator,BN_GENCB *cb)

{
  int iVar1;
  BN_CTX *ctx;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *pBVar2;
  _func_1706 *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = dh->meth->generate_params;
  if (UNRECOVERED_JUMPTABLE != (_func_1706 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002dac1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (*UNRECOVERED_JUMPTABLE)(dh,prime_len,generator,cb);
    return iVar1;
  }
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    ERR_put_error(5,0x6a,3,"dh_gen.c",0xc3);
    return 0;
  }
  BN_CTX_start(ctx);
  a = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  if (a != (BIGNUM *)0x0 && a_00 != (BIGNUM *)0x0) {
    if (dh->p == (BIGNUM *)0x0) {
      pBVar2 = BN_new();
      dh->p = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_002dacb8;
    }
    if (dh->g == (BIGNUM *)0x0) {
      pBVar2 = BN_new();
      dh->g = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) goto LAB_002dacb8;
    }
    if (generator < 2) {
      ERR_put_error(5,0x6a,0x65,"dh_gen.c",0x91);
    }
    else if (generator == 2) {
      iVar1 = BN_set_word(a,0x18);
      if (iVar1 != 0) {
        iVar1 = BN_set_word(a_00,0xb);
        goto joined_r0x002dae04;
      }
    }
    else if (generator == 5) {
      iVar1 = BN_set_word(a,10);
      if (iVar1 != 0) {
        iVar1 = BN_set_word(a_00,3);
        goto joined_r0x002dae04;
      }
    }
    else {
      iVar1 = BN_set_word(a,2);
      if (iVar1 != 0) {
        iVar1 = BN_set_word(a_00,1);
joined_r0x002dae04:
        if ((((iVar1 != 0) &&
             (iVar1 = BN_generate_prime_ex(dh->p,prime_len,1,a,a_00,cb), iVar1 != 0)) &&
            (iVar1 = BN_GENCB_call(cb,3,0), iVar1 != 0)) &&
           (iVar1 = BN_set_word(dh->g,(ulong)(uint)generator), iVar1 != 0)) {
          iVar1 = 1;
          goto LAB_002dacd4;
        }
      }
    }
  }
LAB_002dacb8:
  iVar1 = 0;
  ERR_put_error(5,0x6a,3,"dh_gen.c",0xc3);
LAB_002dacd4:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return iVar1;
}

