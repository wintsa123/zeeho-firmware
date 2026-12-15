// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_modexact_1c_odd 的调用。
// rea decompile_all
// name: __gmpz_si_kronecker
// address: 0x118408
// body: available
// range: 0x118408-0x11857b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x118564 to 0x10b250 __gmpn_jacobi_base (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpz_si_kronecker(ulong param_1,long param_2)

{
  bool bVar1;
  ulong uVar2;
  ulong *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  
  lVar8 = (long)*(int *)(param_2 + 4);
  if (lVar8 == 0) {
    bVar1 = true;
    if (param_1 != 1) {
      bVar1 = param_1 == 0xffffffffffffffff;
    }
LAB_0011842c:
    uVar2 = (ulong)bVar1;
  }
  else {
    puVar3 = *(ulong **)(param_2 + 8);
    uVar2 = *puVar3;
    lVar5 = -lVar8;
    if (-1 < lVar8) {
      lVar5 = lVar8;
    }
    uVar10 = (uint)((long)param_1 < 0 && lVar8 < 0) << 1;
    uVar7 = (uint)((long)param_1 >> 0x3e);
    if ((uVar2 & 1) == 0) {
      if ((param_1 & 1) == 0) {
        return 0;
      }
      while (uVar2 == 0) {
        puVar3 = puVar3 + 1;
        lVar5 = lVar5 + -1;
        uVar2 = *puVar3;
      }
      if ((uVar2 & 1) == 0) {
        if (uVar2 == 0x8000000000000000) {
          if (lVar5 == 1) {
            return (ulong)(1 - (((uint)((long)param_1 >> 1) ^ (uint)param_1 ^ uVar10) & 2));
          }
          uVar2 = puVar3[1] << 1;
        }
        else {
          uVar9 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
          uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar2 = uVar2 >> (LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20) & 0x3fU);
        }
      }
      uVar10 = uVar7 & 2 & (uint)uVar2 ^ uVar10;
      uVar9 = -param_1;
      if (-1 < (long)param_1) {
        uVar9 = param_1;
      }
    }
    else {
      uVar10 = uVar7 & 2 & (uint)uVar2 ^ uVar10;
      uVar9 = -param_1;
      if (-1 < (long)param_1) {
        uVar9 = param_1;
      }
      if ((uVar9 & 1) == 0) {
        if (uVar9 == 0) {
          bVar1 = lVar5 == 1 && uVar2 == 1;
          goto LAB_0011842c;
        }
        uVar6 = (uVar9 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar9 & 0x5555555555555555) << 1;
        uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
        uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
        uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
        uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
        uVar9 = uVar9 >> (uVar6 & 0x3f);
        uVar10 = uVar10 ^ ((uint)(uVar2 >> 1) ^ (uint)uVar2) & (int)uVar6 << 1;
      }
    }
    if (uVar9 != 1) {
      if (lVar5 < 0x1e) {
        uVar10 = uVar10 ^ (uint)uVar9;
        uVar4 = __gmpn_modexact_1c_odd(puVar3,lVar5,uVar9,0);
      }
      else {
        uVar4 = __gmpn_mod_1(puVar3,lVar5,uVar9);
      }
      uVar2 = __gmpn_jacobi_base(uVar4,uVar9,(uint)uVar9 & (uint)uVar2 ^ uVar10);
      return uVar2;
    }
    uVar2 = (ulong)(1 - (uVar10 & 2));
  }
  return uVar2;
}

