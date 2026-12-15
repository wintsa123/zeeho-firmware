// 功能：功能未能确认；可见对 BN_BLINDING_new、BN_new 的调用。
// rea decompile_all
// name: BN_BLINDING_create_param
// address: 0x29a860
// body: available
// range: 0x29a860-0x29aa17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


BN_BLINDING *
BN_BLINDING_create_param
          (BN_BLINDING *b,BIGNUM *e,BIGNUM *m,BN_CTX *ctx,bn_mod_exp *bn_mod_exp,BN_MONT_CTX *m_ctx)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  ulong uVar4;
  BN_BLINDING *b_00;
  BN_BLINDING *pBVar5;
  
  b_00 = b;
  if ((b == (BN_BLINDING *)0x0) &&
     (b_00 = BN_BLINDING_new((BIGNUM *)0x0,(BIGNUM *)0x0,m), b_00 == (BN_BLINDING *)0x0)) {
    return (BN_BLINDING *)0x0;
  }
  if (*(long *)b_00 == 0) {
    pBVar3 = BN_new();
    *(BIGNUM **)b_00 = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_0029a918;
  }
  if (*(long *)(b_00 + 8) == 0) {
    pBVar3 = BN_new();
    *(BIGNUM **)(b_00 + 8) = pBVar3;
    if (pBVar3 == (BIGNUM *)0x0) goto LAB_0029a918;
  }
  pBVar3 = *(BIGNUM **)(b_00 + 0x10);
  if (e != (BIGNUM *)0x0) {
    if (pBVar3 != (BIGNUM *)0x0) {
      BN_free(pBVar3);
    }
    pBVar3 = BN_dup(e);
    *(BIGNUM **)(b_00 + 0x10) = pBVar3;
  }
  if (pBVar3 != (BIGNUM *)0x0) {
    if (bn_mod_exp != (bn_mod_exp *)0x0) {
      *(bn_mod_exp **)(b_00 + 0x50) = bn_mod_exp;
    }
    if (m_ctx != (BN_MONT_CTX *)0x0) {
      *(BN_MONT_CTX **)(b_00 + 0x48) = m_ctx;
    }
    iVar2 = 0x21;
    while (iVar1 = BN_rand_range(*(BIGNUM **)b_00,*(BIGNUM **)(b_00 + 0x18)), iVar1 != 0) {
      pBVar3 = BN_mod_inverse(*(BIGNUM **)(b_00 + 8),*(BIGNUM **)b_00,*(BIGNUM **)(b_00 + 0x18),ctx)
      ;
      if (pBVar3 != (BIGNUM *)0x0) {
        if ((*(code **)(b_00 + 0x50) == (code *)0x0) || (*(long *)(b_00 + 0x48) == 0)) {
          iVar2 = BN_mod_exp(*(BIGNUM **)b_00,*(BIGNUM **)b_00,*(BIGNUM **)(b_00 + 0x10),
                             *(BIGNUM **)(b_00 + 0x18),ctx);
        }
        else {
          iVar2 = (**(code **)(b_00 + 0x50))();
        }
        if (iVar2 != 0) {
          if (*(long *)(b_00 + 0x48) == 0) {
            return b_00;
          }
          iVar2 = bn_to_mont_fixed_top
                            (*(undefined8 *)(b_00 + 8),*(undefined8 *)(b_00 + 8),
                             *(long *)(b_00 + 0x48),ctx);
          if ((iVar2 != 0) &&
             (iVar2 = bn_to_mont_fixed_top
                                (*(undefined8 *)b_00,*(undefined8 *)b_00,
                                 *(undefined8 *)(b_00 + 0x48),ctx), iVar2 != 0)) {
            return b_00;
          }
        }
        break;
      }
      uVar4 = ERR_peek_last_error();
      if (((uint)uVar4 & 0xfff) != 0x6c) break;
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        ERR_put_error(3,0x80,0x71,"bn_blind.c",0x17a);
        break;
      }
      ERR_clear_error();
    }
  }
LAB_0029a918:
  pBVar5 = b_00;
  if (b == (BN_BLINDING *)0x0) {
    pBVar5 = (BN_BLINDING *)0x0;
    BN_BLINDING_free(b_00);
  }
  return pBVar5;
}

