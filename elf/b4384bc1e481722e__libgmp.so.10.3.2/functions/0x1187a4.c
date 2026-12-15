// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_modexact_1c_odd 的调用。
// rea decompile_all
// name: __gmpz_kronecker_ui
// address: 0x1187a4
// body: available
// range: 0x1187a4-0x11888b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x11886c to 0x10b250 __gmpn_jacobi_base (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_kronecker_ui(long param_1,ulong param_2)

{
  long lVar1;
  ulong *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  
  lVar5 = (long)*(int *)(param_1 + 4);
  uVar3 = param_2;
  if (lVar5 == 0) {
LAB_001187c0:
    return (ulong)(uVar3 == 1);
  }
  puVar2 = *(ulong **)(param_1 + 8);
  uVar6 = *(int *)(param_1 + 4) >> 0x1f;
  if ((param_2 & 1) == 0) {
    uVar3 = *puVar2;
    if (param_2 == 0) {
      if (lVar5 == 1 || lVar5 == -1) goto LAB_001187c0;
    }
    else if ((uVar3 & 1) != 0) {
      uVar7 = (param_2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_2 & 0x5555555555555555) << 1;
      uVar7 = (uVar7 & 0xcccccccccccccccc) >> 2 | (uVar7 & 0x3333333333333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
      uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
      uVar7 = LZCOUNT(uVar7 >> 0x20 | uVar7 << 0x20);
      param_2 = param_2 >> (uVar7 & 0x3f);
      uVar6 = ((uint)(uVar3 >> 1) ^ (uint)uVar3) & (int)uVar7 << 1 ^ uVar6 & 2 & (uint)param_2;
      goto LAB_001187e4;
    }
    uVar3 = 0;
  }
  else {
    uVar6 = (uint)param_2 & 2 & uVar6;
LAB_001187e4:
    if (param_2 != 1) {
      lVar1 = -lVar5;
      if (-1 < lVar5) {
        lVar1 = lVar5;
      }
      if (lVar1 < 0x1e) {
        uVar6 = uVar6 ^ (uint)param_2;
        uVar4 = __gmpn_modexact_1c_odd(puVar2,lVar1,param_2,0);
      }
      else {
        uVar4 = __gmpn_mod_1(puVar2,lVar1,param_2);
      }
      uVar3 = __gmpn_jacobi_base(uVar4,param_2,uVar6);
      return uVar3;
    }
    uVar3 = (ulong)(1 - (uVar6 & 2));
  }
  return uVar3;
}

