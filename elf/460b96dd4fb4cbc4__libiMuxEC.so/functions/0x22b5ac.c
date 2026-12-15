// 功能：功能未能确认；可见对 BN_set_word、BN_sub_word 的调用。
// rea decompile_all
// name: FUN_0022b5ac
// address: 0x22b5ac
// body: available
// range: 0x22b5ac-0x22b5af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022b5ac(BIGNUM *param_1,ulong param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  BIGNUM *pBVar5;
  uint uVar6;
  
  if ((int)param_2 != 0) {
    iVar3 = param_1->top;
    if (iVar3 == 0) {
      iVar3 = BN_set_word(param_1,param_2);
      return iVar3;
    }
    if (param_1->neg != 0) {
      param_1->neg = 0;
      iVar3 = BN_sub_word(param_1,param_2);
      if (param_1->top == 0) {
        return iVar3;
      }
      param_1->neg = (uint)(param_1->neg == 0);
      return iVar3;
    }
    param_2 = param_2 & 0xffffffff;
    lVar4 = 0;
    while( true ) {
      iVar2 = (int)lVar4;
      uVar6 = (uint)param_2;
      if (iVar3 <= iVar2) break;
      uVar1 = uVar6 + *(int *)((long)param_1->d + lVar4 * 4);
      *(uint *)((long)param_1->d + lVar4 * 4) = uVar1;
      lVar4 = lVar4 + 1;
      param_2 = 1;
      if (uVar6 <= uVar1) {
        return 1;
      }
      iVar3 = param_1->top;
    }
    if (iVar3 == iVar2) {
      if (param_1->dmax <= iVar3) {
        pBVar5 = bn_expand2(param_1,iVar3 + 1);
        if (pBVar5 == (BIGNUM *)0x0) {
          return 0;
        }
        iVar3 = param_1->top;
      }
      param_1->top = iVar3 + 1;
      *(uint *)((long)param_1->d + (long)iVar2 * 4) = uVar6;
      return 1;
    }
  }
  return 1;
}

