// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_modexact_1c_odd 的调用。
// rea decompile_all
// name: __gmpz_ui_kronecker
// address: 0x11857c
// body: available
// range: 0x11857c-0x1186ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118694 to 0x10b250 __gmpn_jacobi_base (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_ui_kronecker(ulong param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  
  iVar1 = *(int *)(param_2 + 4);
  if (iVar1 == 0) {
    bVar2 = param_1 == 1;
LAB_001185a0:
    uVar3 = (ulong)bVar2;
  }
  else {
    iVar7 = -iVar1;
    if (-1 < iVar1) {
      iVar7 = iVar1;
    }
    puVar4 = *(ulong **)(param_2 + 8);
    uVar3 = *puVar4;
    if ((uVar3 & 1) == 0) {
      if ((param_1 & 1) == 0) {
        return 0;
      }
      while (uVar3 == 0) {
        puVar4 = puVar4 + 1;
        iVar7 = iVar7 + -1;
        uVar3 = *puVar4;
      }
      if ((uVar3 & 1) == 0) {
        if (uVar3 == 0x8000000000000000) {
          if (iVar7 == 1) {
            return (ulong)(1 - (((uint)(param_1 >> 1) ^ (uint)param_1) & 2));
          }
          uVar3 = puVar4[1] << 1;
        }
        else {
          uVar9 = (uVar3 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar3 & 0x5555555555555555) << 1;
          uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar3 = uVar3 >> (LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) & 0x3fU);
        }
      }
LAB_00118610:
      uVar8 = 0;
    }
    else {
      if (param_1 == 0) {
        bVar2 = iVar7 == 1 && uVar3 == 1;
        goto LAB_001185a0;
      }
      if ((param_1 & 1) != 0) goto LAB_00118610;
      uVar9 = (param_1 & 0xaaaaaaaaaaaaaaaa) >> 1 | (param_1 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
      param_1 = param_1 >> (uVar9 & 0x3f);
      uVar8 = ((uint)(uVar3 >> 1) ^ (uint)uVar3) & (int)uVar9 << 1;
    }
    if (param_1 != 1) {
      lVar6 = (long)iVar7;
      if (lVar6 < 0x1e) {
        uVar8 = uVar8 ^ (uint)param_1;
        uVar5 = __gmpn_modexact_1c_odd(puVar4,lVar6,param_1,0);
      }
      else {
        uVar5 = __gmpn_mod_1(puVar4,lVar6,param_1);
      }
      uVar3 = __gmpn_jacobi_base(uVar5,param_1,(uint)param_1 & (uint)uVar3 ^ uVar8);
      return uVar3;
    }
    uVar3 = (ulong)(1 - (uVar8 & 2));
  }
  return uVar3;
}

