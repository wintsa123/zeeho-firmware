// 功能：功能未能确认；可见对 BN_CTX_secure_new、BN_CTX_start 的调用。
// rea decompile_all
// name: FUN_001dcfe0
// address: 0x1dcfe0
// body: available
// range: 0x1dcfe0-0x1dd0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001dcfe0(long *param_1,BIGNUM *param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  int iVar1;
  ulong uVar2;
  BIGNUM *a;
  BN_CTX *c;
  
  if (*(code **)(*param_1 + 0x180) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x001dcfec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x180))();
    return uVar2;
  }
  if (param_1[0x12] == 0) {
LAB_001dd0a8:
    uVar2 = 0;
  }
  else {
    if (param_4 == (BN_CTX *)0x0) {
      param_4 = (BN_CTX *)BN_CTX_secure_new();
      if (param_4 == (BN_CTX *)0x0) goto LAB_001dd0a8;
      c = param_4;
    }
    else {
      c = (BN_CTX *)0x0;
    }
    BN_CTX_start(param_4);
    a = BN_CTX_get(param_4);
    if (((a == (BIGNUM *)0x0) || (iVar1 = BN_set_word(a,2), iVar1 == 0)) ||
       (iVar1 = BN_sub(a,(BIGNUM *)param_1[2],a), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      iVar1 = BN_mod_exp_mont(param_2,param_3,a,(BIGNUM *)param_1[2],param_4,
                              (BN_MONT_CTX *)param_1[0x12]);
      uVar2 = (ulong)(iVar1 != 0);
    }
    BN_CTX_end(param_4);
    BN_CTX_free(c);
  }
  return uVar2;
}

