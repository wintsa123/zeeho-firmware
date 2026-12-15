// 功能：功能未能确认；可见对 __gmpz_divexact、LZCOUNT 的调用。
// rea decompile_all
// name: __gmpz_divexact_gcd
// address: 0x1144a8
// body: available
// range: 0x1144a8-0x114663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1145b4 to 0x10af60 __gmpz_set (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x114660 to 0x10af30 __gmpz_divexact (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void __gmpz_divexact_gcd(int *param_1,int *param_2,long param_3)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  
  if (param_2[1] == 0) {
    param_1[1] = 0;
  }
  else {
    if (*(int *)(param_3 + 4) != 1) {
      __gmpz_divexact();
      return;
    }
    uVar6 = **(ulong **)(param_3 + 8);
    if ((uVar6 & 1) == 0) {
      uVar3 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
      uVar3 = (uVar3 & 0xcccccccccccccccc) >> 2 | (uVar3 & 0x3333333333333333) << 2;
      uVar3 = (uVar3 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar3 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar3 = (uVar3 & 0xff00ff00ff00ff00) >> 8 | (uVar3 & 0xff00ff00ff00ff) << 8;
      uVar3 = (uVar3 & 0xffff0000ffff0000) >> 0x10 | (uVar3 & 0xffff0000ffff) << 0x10;
      uVar6 = uVar6 >> (LZCOUNT(uVar3 >> 0x20 | uVar3 << 0x20) & 0x3fU);
      __gmpz_tdiv_q_2exp();
      if (uVar6 == 1) {
        return;
      }
      param_2 = param_1;
    }
    else if (uVar6 == 1) {
      if (param_2 == param_1) {
        return;
      }
      __gmpz_set();
      return;
    }
    lVar7 = (long)param_2[1];
    lVar4 = (long)*param_1;
    lVar2 = -lVar7;
    if (-1 < lVar7) {
      lVar2 = lVar7;
    }
    lVar8 = lVar2 * 8;
    if (uVar6 == 3) {
      if (lVar4 < lVar2) {
        lVar4 = __gmpz_realloc(param_1,lVar2);
      }
      else {
        lVar4 = *(long *)(param_1 + 2);
      }
      __gmpn_bdiv_dbm1c(lVar4,*(undefined8 *)(param_2 + 2),lVar2,0x5555555555555555,0);
      lVar4 = *(long *)(lVar4 + lVar8 + -8);
    }
    else if (uVar6 == 5) {
      if (lVar4 < lVar2) {
        lVar4 = __gmpz_realloc(param_1,lVar2);
      }
      else {
        lVar4 = *(long *)(param_1 + 2);
      }
      __gmpn_bdiv_dbm1c(lVar4,*(undefined8 *)(param_2 + 2),lVar2,0x3333333333333333,0);
      lVar4 = *(long *)(lVar4 + lVar8 + -8);
    }
    else {
      if (lVar4 < lVar2) {
        lVar4 = __gmpz_realloc(param_1,lVar2);
      }
      else {
        lVar4 = *(long *)(param_1 + 2);
      }
      __gmpn_divexact_1(lVar4,*(undefined8 *)(param_2 + 2),lVar2,uVar6);
      lVar4 = *(long *)(lVar4 + lVar8 + -8);
    }
    iVar5 = (int)lVar2 - (uint)(lVar4 == 0);
    iVar1 = -iVar5;
    if (0 < lVar7) {
      iVar1 = iVar5;
    }
    param_1[1] = iVar1;
  }
  return;
}

