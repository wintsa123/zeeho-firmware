// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_modexact_1c_odd 的调用。
// rea decompile_all
// name: __gmpz_kronecker_si
// address: 0x1186ac
// body: available
// range: 0x1186ac-0x1187a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118784 to 0x10b250 __gmpn_jacobi_base (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_kronecker_si(long param_1,ulong param_2)

{
  long lVar1;
  ulong *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  
  lVar7 = (long)*(int *)(param_1 + 4);
  if (lVar7 == 0) {
    return (ulong)(param_2 == 1 || param_2 == 0xffffffffffffffff);
  }
  puVar2 = *(ulong **)(param_1 + 8);
  uVar6 = (uint)(lVar7 < 0 && (long)param_2 < 0) << 1;
  uVar4 = -param_2;
  if (-1 < (long)param_2) {
    uVar4 = param_2;
  }
  if ((uVar4 & 1) == 0) {
    uVar8 = *puVar2;
    if (uVar4 == 0) {
      if (lVar7 == 1 || lVar7 == -1) {
        return (ulong)(uVar8 == 1);
      }
    }
    else if ((uVar8 & 1) != 0) {
      uVar5 = (uVar4 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar4 & 0x5555555555555555) << 1;
      uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
      uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
      uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
      uVar5 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20);
      uVar4 = uVar4 >> (uVar5 & 0x3f);
      uVar6 = uVar6 ^ ((uint)(uVar8 >> 1) ^ (uint)uVar8) & (int)uVar5 << 1;
      goto LAB_00118738;
    }
    uVar4 = 0;
  }
  else {
LAB_00118738:
    if (uVar4 != 1) {
      lVar1 = -lVar7;
      if (-1 < lVar7) {
        lVar1 = lVar7;
      }
      uVar6 = *(int *)(param_1 + 4) >> 0x1f & 2U & (uint)uVar4 ^ uVar6;
      if (lVar1 < 0x1e) {
        uVar6 = uVar6 ^ (uint)uVar4;
        uVar3 = __gmpn_modexact_1c_odd(puVar2,lVar1,uVar4,0);
      }
      else {
        uVar3 = __gmpn_mod_1(puVar2,lVar1,uVar4);
      }
      uVar4 = __gmpn_jacobi_base(uVar3,uVar4,uVar6);
      return uVar4;
    }
    uVar4 = (ulong)(1 - (uVar6 & 2));
  }
  return uVar4;
}

