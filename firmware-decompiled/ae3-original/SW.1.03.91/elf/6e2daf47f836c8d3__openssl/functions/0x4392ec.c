// 功能：功能未能确认；可见对 SSL_get_srp_N、SSL_get_srp_g 的调用。
// rea decompile_all
// name: FUN_004392ec
// address: 0x4392ec
// body: available
// range: 0x4392ec-0x4394f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004392ec(undefined8 param_1,long param_2)

{
  bool bVar1;
  int iVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  long lVar3;
  BN_CTX *ctx;
  BIGNUM *r;
  BIGNUM *r_00;
  
  a = (BIGNUM *)SSL_get_srp_N();
  if ((a != (BIGNUM *)0x0) && (a_00 = (BIGNUM *)SSL_get_srp_g(param_1), a_00 != (BIGNUM *)0x0)) {
    if ((*(long *)(param_2 + 0x10) != 0) || (*(int *)(param_2 + 0x18) == 1)) {
      BIO_printf(bio_err,"SRP parameters:\n");
      BIO_printf(bio_err,"\tN=");
      BN_print(bio_err,a);
      BIO_printf(bio_err,"\n\tg=");
      BN_print(bio_err,a_00);
      BIO_printf(bio_err,"\n");
    }
    lVar3 = SRP_check_known_gN_param(a_00,a);
    if (lVar3 != 0) {
      return 1;
    }
    if (*(int *)(param_2 + 0x18) == 1) {
      if (*(int *)(param_2 + 0x14) != 0) {
        BIO_printf(bio_err,"SRP param N and g are not known params, going to check deeper.\n");
      }
      iVar2 = BN_num_bits(a_00);
      if (iVar2 < 0x81) {
        ctx = BN_CTX_new();
        r = BN_new();
        r_00 = BN_new();
        if ((((((ctx == (BN_CTX *)0x0) || (iVar2 = BN_is_odd(a), iVar2 == 0)) ||
              (iVar2 = BN_is_prime_ex(a,0x40,ctx,(BN_GENCB *)0x0), iVar2 != 1)) ||
             ((r == (BIGNUM *)0x0 || (iVar2 = BN_rshift1(r,a), iVar2 == 0)))) ||
            ((iVar2 = BN_is_prime_ex(r,0x40,ctx,(BN_GENCB *)0x0), iVar2 != 1 ||
             ((r_00 == (BIGNUM *)0x0 || (iVar2 = BN_mod_exp(r_00,a_00,r,a,ctx), iVar2 == 0)))))) ||
           (iVar2 = BN_add_word(r_00,1), iVar2 == 0)) {
          bVar1 = false;
        }
        else {
          iVar2 = BN_cmp(r_00,a);
          bVar1 = iVar2 == 0;
        }
        BN_free(r_00);
        BN_free(r);
        BN_CTX_free(ctx);
        if (bVar1) {
          return 1;
        }
      }
    }
    BIO_printf(bio_err,"SRP param N and g rejected.\n");
  }
  return 0;
}

