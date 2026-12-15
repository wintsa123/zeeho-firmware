// 功能：功能未能确认；可见对 BN_CTX_new、ERR_put_error 的调用。
// rea decompile_all
// name: FUN_0020aee8
// address: 0x20aee8
// body: available
// range: 0x20aee8-0x20b0ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0020aee8(long *param_1,BN_CTX *param_2)

{
  bool bVar1;
  int iVar2;
  BN_CTX *c;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *r;
  BIGNUM *r_00;
  BIGNUM *pBVar3;
  BIGNUM *m;
  
  m = (BIGNUM *)param_1[8];
  if (param_2 == (BN_CTX *)0x0) {
    c = BN_CTX_new();
    if (c == (BN_CTX *)0x0) {
      bVar1 = false;
      ERR_put_error(0x10,0xa5,0x41,"crypto/ec/ecp_smpl.c",0xfd);
      goto LAB_0020af38;
    }
    param_2 = c;
  }
  else {
    c = (BN_CTX *)0x0;
  }
  BN_CTX_start(param_2);
  a = BN_CTX_get(param_2);
  a_00 = BN_CTX_get(param_2);
  r = BN_CTX_get(param_2);
  r_00 = BN_CTX_get(param_2);
  pBVar3 = BN_CTX_get(param_2);
  if (pBVar3 == (BIGNUM *)0x0) {
LAB_0020b0c0:
    bVar1 = false;
  }
  else {
    if (*(code **)(*param_1 + 0x128) == (code *)0x0) {
      pBVar3 = BN_copy(a,(BIGNUM *)param_1[0xc]);
      if ((pBVar3 != (BIGNUM *)0x0) &&
         (pBVar3 = BN_copy(a_00,(BIGNUM *)param_1[0xd]), pBVar3 != (BIGNUM *)0x0))
      goto LAB_0020aff0;
      goto LAB_0020b0c0;
    }
    iVar2 = (**(code **)(*param_1 + 0x128))(param_1,a,(BIGNUM *)param_1[0xc],param_2);
    if ((iVar2 == 0) ||
       (iVar2 = (**(code **)(*param_1 + 0x128))(param_1,a_00,param_1[0xd],param_2), iVar2 == 0))
    goto LAB_0020b0c0;
LAB_0020aff0:
    iVar2 = BN_is_zero(a);
    if (iVar2 == 0) {
      iVar2 = BN_is_zero(a_00);
      if (iVar2 == 0) {
        iVar2 = BN_mod_sqr(r,a,m,param_2);
        if ((((iVar2 == 0) || (iVar2 = BN_mod_mul(r_00,r,a,m,param_2), iVar2 == 0)) ||
            (iVar2 = BN_lshift(r,r_00,2), iVar2 == 0)) ||
           (((iVar2 = BN_mod_sqr(r_00,a_00,m,param_2), iVar2 == 0 ||
             (iVar2 = BN_mul_word(r_00,0x1b), iVar2 == 0)) ||
            (iVar2 = BN_mod_add(a,r,r_00,m,param_2), iVar2 == 0)))) goto LAB_0020b0c0;
        a_00 = a;
        goto LAB_0020b0cc;
      }
      bVar1 = true;
    }
    else {
LAB_0020b0cc:
      iVar2 = BN_is_zero(a_00);
      bVar1 = iVar2 == 0;
    }
  }
  BN_CTX_end(param_2);
LAB_0020af38:
  BN_CTX_free(c);
  return bVar1;
}

