// 功能：功能未能确认；可见对 BN_copy、BN_CTX_new 的调用。
// rea decompile_all
// name: ec_GFp_simple_group_get_curve
// address: 0x2e25b8
// body: available
// range: 0x2e25b8-0x2e271b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ec_GFp_simple_group_get_curve
               (long *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  bool bVar1;
  int iVar2;
  BIGNUM *pBVar3;
  code *pcVar4;
  BN_CTX *c;
  
  if ((param_2 != (BIGNUM *)0x0) &&
     (pBVar3 = BN_copy(param_2,(BIGNUM *)(param_1 + 0xd)), pBVar3 == (BIGNUM *)0x0)) {
    return false;
  }
  if (param_3 == (BIGNUM *)0x0 && param_4 == (BIGNUM *)0x0) {
LAB_002e2690:
    bVar1 = true;
  }
  else {
    pcVar4 = *(code **)(*param_1 + 0x120);
    if (pcVar4 != (code *)0x0) {
      c = (BN_CTX *)0x0;
      if (param_5 == (BN_CTX *)0x0) {
        param_5 = BN_CTX_new();
        if (param_5 == (BN_CTX *)0x0) {
          return false;
        }
        pcVar4 = *(code **)(*param_1 + 0x120);
        c = param_5;
      }
      if (param_3 != (BIGNUM *)0x0) {
        iVar2 = (*pcVar4)(param_1,param_3,param_1 + 0x13,param_5);
        bVar1 = false;
        if (iVar2 == 0) goto joined_r0x002e2714;
        if (param_4 == (BIGNUM *)0x0) {
          bVar1 = true;
          goto joined_r0x002e2714;
        }
        pcVar4 = *(code **)(*param_1 + 0x120);
      }
      iVar2 = (*pcVar4)(param_1,param_4,param_1 + 0x16,param_5);
      bVar1 = iVar2 != 0;
joined_r0x002e2714:
      if (c == (BN_CTX *)0x0) {
        return bVar1;
      }
      BN_CTX_free(c);
      return bVar1;
    }
    if (param_3 != (BIGNUM *)0x0) {
      pBVar3 = BN_copy(param_3,(BIGNUM *)(param_1 + 0x13));
      if (pBVar3 == (BIGNUM *)0x0) {
        return false;
      }
      if (param_4 == (BIGNUM *)0x0) goto LAB_002e2690;
    }
    pBVar3 = BN_copy(param_4,(BIGNUM *)(param_1 + 0x16));
    bVar1 = pBVar3 != (BIGNUM *)0x0;
  }
  return bVar1;
}

