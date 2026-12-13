// 功能：功能未能确认；可见对 BN_set_word、BN_copy 的调用。
// rea decompile_all
// name: BN_GF2m_mod_exp_arr
// address: 0x2d6000
// body: available
// range: 0x2d6000-0x2d613b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2d609c to 0x191320 BN_set_word (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint BN_GF2m_mod_exp_arr(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,undefined8 param_4,
                        BN_CTX *param_5)

{
  int iVar1;
  int iVar2;
  BIGNUM *pBVar3;
  uint uVar4;
  
  if (param_3->top == 0) {
    uVar4 = BN_set_word(param_1,1);
    return uVar4;
  }
  if ((param_3->top == 1) && ((int)*param_3->d == 1)) {
    pBVar3 = BN_copy(param_1,param_2);
    uVar4 = (uint)(pBVar3 != (BIGNUM *)0x0);
  }
  else {
    BN_CTX_start(param_5);
    pBVar3 = BN_CTX_get(param_5);
    if ((pBVar3 == (BIGNUM *)0x0) || (iVar1 = BN_GF2m_mod_arr(pBVar3,param_2,param_4), iVar1 == 0))
    {
LAB_002d6070:
      uVar4 = 0;
    }
    else {
      iVar2 = BN_num_bits(param_3);
      iVar1 = iVar2 + -2;
      if (-1 < iVar2 + -2) {
        do {
          iVar2 = BN_GF2m_mod_sqr_arr(pBVar3,pBVar3,param_4,param_5);
          if (iVar2 == 0) goto LAB_002d6070;
          iVar2 = iVar1 + -1;
          iVar1 = BN_is_bit_set(param_3,iVar1);
          if ((iVar1 != 0) &&
             (iVar1 = BN_GF2m_mod_mul_arr(pBVar3,pBVar3,param_2,param_4,param_5), iVar1 == 0))
          goto LAB_002d6070;
          iVar1 = iVar2;
        } while (iVar2 != -1);
      }
      pBVar3 = BN_copy(param_1,pBVar3);
      uVar4 = (uint)(pBVar3 != (BIGNUM *)0x0);
    }
    BN_CTX_end(param_5);
  }
  return uVar4;
}

