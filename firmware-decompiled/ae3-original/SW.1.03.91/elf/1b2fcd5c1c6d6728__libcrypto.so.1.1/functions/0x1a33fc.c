// 功能：功能未能确认；可见对 BN_is_zero、BN_set_word 的调用。
// rea decompile_all
// name: BN_GF2m_mod_exp_arr
// address: 0x1a33fc
// body: available
// range: 0x1a33fc-0x1a353b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a3450 to 0x1a5758 BN_set_word (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint BN_GF2m_mod_exp_arr(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,undefined8 param_4,
                        BN_CTX *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  BIGNUM *pBVar4;
  
  iVar1 = BN_is_zero(param_3);
  if (iVar1 != 0) {
    uVar2 = BN_set_word(param_1,1);
    return uVar2;
  }
  iVar1 = BN_abs_is_word(param_3);
  if (iVar1 == 0) {
    BN_CTX_start(param_5);
    pBVar4 = BN_CTX_get(param_5);
    uVar2 = 0;
    if ((pBVar4 != (BIGNUM *)0x0) && (iVar1 = BN_GF2m_mod_arr(pBVar4,param_2,param_4), iVar1 != 0))
    {
      iVar1 = BN_num_bits(param_3);
      for (iVar1 = iVar1 + -2; -1 < iVar1; iVar1 = iVar1 + -1) {
        iVar3 = BN_GF2m_mod_sqr_arr(pBVar4,pBVar4,param_4,param_5);
        if ((iVar3 == 0) ||
           ((iVar3 = BN_is_bit_set(param_3,iVar1), iVar3 != 0 &&
            (iVar3 = BN_GF2m_mod_mul_arr(pBVar4,pBVar4,param_2,param_4,param_5), iVar3 == 0))))
        goto LAB_001a3530;
      }
      pBVar4 = BN_copy(param_1,pBVar4);
      uVar2 = (uint)(pBVar4 != (BIGNUM *)0x0);
    }
LAB_001a3530:
    BN_CTX_end(param_5);
  }
  else {
    pBVar4 = BN_copy(param_1,param_2);
    uVar2 = (uint)(pBVar4 != (BIGNUM *)0x0);
  }
  return uVar2;
}

