// 功能：功能未能确认；可见对 LZCOUNT、__gmpn_jacobi_base 的调用。
// rea decompile_all
// name: __gmpn_jacobi_2
// address: 0x12d204
// body: available
// range: 0x12d204-0x12d4c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12d4b8 to 0x10b250 __gmpn_jacobi_base (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_jacobi_2(ulong *param_1,ulong *param_2,int param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
  uVar1 = *param_2;
  uVar7 = param_2[1];
  uVar3 = param_3 << 1;
  uVar2 = *param_1;
  uVar8 = param_1[1];
  if (uVar7 == 0 && uVar1 == 1) {
    return (ulong)(1 - (uVar3 & 2));
  }
  uVar4 = (uint)uVar1;
  if (uVar2 == 0) {
    if (uVar8 == 0) {
      return 0;
    }
    uVar2 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
    uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
    uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    uVar2 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
    uVar8 = uVar8 >> (uVar2 & 0x3f);
    uVar3 = (uVar4 ^ (uint)(uVar1 >> 1)) & ((int)uVar2 + 0x40) * 2 ^ uVar3;
    if (uVar8 == 1) {
      return (ulong)(1 - (uVar3 & 2));
    }
    uVar3 = uVar4 & (uint)uVar8 ^ uVar3;
    uVar2 = uVar1;
  }
  else {
    if ((uVar2 & 1) == 0) {
      uVar6 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
      uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
      uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
      uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
      uVar2 = uVar8 << ((ulong)(0x40 - (int)uVar6) & 0x3f) | uVar2 >> (uVar6 & 0x3f);
      uVar8 = uVar8 >> (uVar6 & 0x3f);
      uVar3 = uVar3 ^ ((uint)(uVar1 >> 1) ^ uVar4) & (int)uVar6 << 1;
    }
    if (uVar8 == 0) {
      if (uVar7 == 0) goto LAB_0012d4b0;
      uVar3 = uVar3 ^ (uint)uVar2 & uVar4;
LAB_0012d2d4:
      uVar8 = uVar2;
LAB_0012d308:
      uVar2 = uVar1;
      if (uVar8 == 1) {
        return (ulong)(1 - (uVar3 & 2));
      }
    }
    else {
      do {
        if (uVar7 == 0) {
          uVar7 = uVar8;
LAB_0012d3f8:
          uVar8 = uVar1;
          uVar1 = uVar2;
          goto LAB_0012d308;
        }
        uVar5 = (uint)uVar1;
        uVar4 = uVar5 ^ (uint)(uVar1 >> 1);
        for (; uVar7 < uVar8; uVar8 = uVar8 >> (uVar9 & 0x3f)) {
          uVar6 = uVar2 - uVar1;
          uVar8 = uVar8 - (uVar7 + (uVar2 < uVar1));
          if (uVar6 == 0) {
            uVar2 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
            uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
            uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
            uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
            uVar2 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
            uVar8 = uVar8 >> (uVar2 & 0x3f);
            uVar3 = uVar4 & ((int)uVar2 + 0x40) * 2 ^ uVar5 & (uint)uVar8 ^ uVar3;
            goto LAB_0012d308;
          }
          uVar2 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
          uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
          uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
          uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
          uVar9 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
          uVar3 = uVar3 ^ uVar4 & (int)uVar9 << 1;
          uVar2 = uVar8 << ((ulong)(0x40 - (int)uVar9) & 0x3f) | uVar6 >> (uVar9 & 0x3f);
        }
        uVar4 = (uint)uVar2;
        if (uVar8 == uVar7) break;
        uVar3 = uVar3 ^ uVar5 & uVar4;
        if (uVar8 == 0) goto LAB_0012d2d4;
        uVar5 = uVar4 ^ (uint)(uVar2 >> 1);
        for (; uVar8 < uVar7; uVar7 = uVar7 >> (uVar9 & 0x3f)) {
          uVar6 = uVar1 - uVar2;
          uVar7 = uVar7 - (uVar8 + (uVar1 < uVar2));
          if (uVar6 == 0) {
            uVar1 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
            uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
            uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
            uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
            uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
            uVar6 = LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20);
            uVar1 = uVar7 >> (uVar6 & 0x3f);
            uVar3 = uVar5 & ((int)uVar6 + 0x40) * 2 ^ uVar4 & (uint)uVar1 ^ uVar3;
            uVar7 = uVar8;
            goto LAB_0012d3f8;
          }
          uVar1 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
          uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
          uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
          uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
          uVar9 = LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20);
          uVar3 = uVar3 ^ uVar5 & (int)uVar9 << 1;
          uVar1 = uVar7 << ((ulong)(0x40 - (int)uVar9) & 0x3f) | uVar6 >> (uVar9 & 0x3f);
        }
        uVar3 = uVar3 ^ uVar4 & (uint)uVar1;
      } while (uVar8 != uVar7);
      uVar8 = uVar2;
      if (uVar2 < uVar1) {
        uVar3 = uVar3 ^ (uint)uVar1 & uVar4;
        uVar8 = uVar1;
        uVar1 = uVar2;
      }
      uVar8 = uVar8 - uVar1;
      if (uVar8 == 0) {
        return 0;
      }
      uVar2 = (uVar8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar8 & 0x5555555555555555) << 1;
      uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar2 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
      uVar8 = uVar8 >> (uVar2 & 0x3f);
      uVar3 = ((uint)uVar1 ^ (uint)(uVar1 >> 1)) & (int)uVar2 << 1 ^ uVar3;
      if (uVar8 == 1) {
        return (ulong)(1 - (uVar3 & 2));
      }
      uVar3 = (uint)uVar1 & (uint)uVar8 ^ uVar3;
      uVar2 = uVar1;
    }
  }
  uVar4 = (uint)(uVar8 >> 1) ^ (uint)uVar8;
  for (; uVar1 = uVar8, uVar7 != 0; uVar7 = uVar7 >> (uVar1 & 0x3f)) {
    uVar7 = uVar7 - (uVar2 < uVar8);
    uVar2 = uVar2 - uVar8;
    if (uVar2 == 0) {
      if (uVar7 == 0) {
        return 0;
      }
      uVar2 = (uVar7 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar7 & 0x5555555555555555) << 1;
      uVar2 = (uVar2 & 0xcccccccccccccccc) >> 2 | (uVar2 & 0x3333333333333333) << 2;
      uVar2 = (uVar2 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar2 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
      uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
      uVar8 = LZCOUNT(uVar2 >> 0x20 | uVar2 << 0x20);
      uVar2 = uVar7 >> (uVar8 & 0x3f);
      uVar3 = uVar3 ^ uVar4 & ((int)uVar8 + 0x40) * 2;
      break;
    }
    uVar1 = (uVar2 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar2 & 0x5555555555555555) << 1;
    uVar1 = (uVar1 & 0xcccccccccccccccc) >> 2 | (uVar1 & 0x3333333333333333) << 2;
    uVar1 = (uVar1 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar1 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar1 = (uVar1 & 0xff00ff00ff00ff00) >> 8 | (uVar1 & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = LZCOUNT(uVar1 >> 0x20 | uVar1 << 0x20);
    uVar2 = uVar7 << ((ulong)(0x40 - (int)uVar1) & 0x3f) | uVar2 >> (uVar1 & 0x3f);
    uVar3 = uVar3 ^ uVar4 & (int)uVar1 << 1;
  }
LAB_0012d4b0:
  uVar1 = __gmpn_jacobi_base(uVar2,uVar1,uVar3);
  return uVar1;
}

