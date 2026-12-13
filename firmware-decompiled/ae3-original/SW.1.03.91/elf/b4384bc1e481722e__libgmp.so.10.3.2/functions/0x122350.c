// 功能：功能未能确认；可见对 __gmpn_invert_limb、SUB168 的调用。
// rea decompile_all
// name: __gmpn_mod_1
// address: 0x122350
// body: available
// range: 0x122350-0x12258b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong __gmpn_mod_1(long param_1,long param_2,ulong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined1 auStack_38 [8];
  ulong local_30;
  
  if (param_2 == 0) {
    uVar12 = 0;
  }
  else if ((long)param_3 < 0) {
    if (param_2 < 7) {
      uVar12 = *(ulong *)(param_1 + param_2 * 8 + -8);
      if (param_3 <= uVar12) {
        uVar12 = uVar12 - param_3;
      }
      if (param_2 == 1) {
        return uVar12;
      }
      uVar7 = __gmpn_invert_limb(param_3);
      for (param_2 = param_2 + -2; -1 < param_2; param_2 = param_2 + -1) {
        uVar10 = *(ulong *)(param_1 + param_2 * 8);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar12;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar7;
        uVar13 = uVar10 - param_3 * (SUB168(auVar1 * auVar4,8) + uVar12 + 1 +
                                    (ulong)CARRY8(uVar7 * uVar12,uVar10));
        uVar12 = uVar13 + (-(ulong)(uVar7 * uVar12 + uVar10 < uVar13) & param_3);
        if (param_3 <= uVar12) {
          uVar12 = uVar12 - param_3;
        }
      }
      return uVar12;
    }
    __gmpn_mod_1_1p_cps(auStack_38,param_3);
    uVar12 = __gmpn_mod_1_1p(param_1,param_2,param_3,auStack_38);
  }
  else {
    if (param_2 < 6) {
      lVar8 = param_2 * 8;
      uVar12 = *(ulong *)(param_1 + lVar8 + -8);
      if (uVar12 < param_3) {
        param_2 = param_2 + -1;
        if (param_2 == 0) {
          return uVar12;
        }
        lVar8 = lVar8 + -8;
      }
      else {
        uVar12 = 0;
      }
      uVar10 = LZCOUNT(param_3);
      uVar14 = (ulong)(0x40 - (int)uVar10);
      param_3 = param_3 << (uVar10 & 0x3f);
      uVar13 = *(ulong *)(param_1 + lVar8 + -8);
      param_2 = param_2 + -2;
      uVar12 = uVar13 >> (uVar14 & 0x3f) | uVar12 << (uVar10 & 0x3f);
      uVar7 = __gmpn_invert_limb(param_3);
      while( true ) {
        uVar9 = uVar13 << (uVar10 & 0x3f);
        uVar11 = uVar7 * uVar12;
        if (param_2 < 0) break;
        uVar13 = *(ulong *)(param_1 + param_2 * 8);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar12;
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar7;
        uVar9 = uVar13 >> (uVar14 & 0x3f) | uVar9;
        uVar12 = uVar9 - param_3 * (SUB168(auVar3 * auVar6,8) + uVar12 + 1 +
                                   (ulong)CARRY8(uVar11,uVar9));
        uVar12 = uVar12 + (-(ulong)(uVar11 + uVar9 < uVar12) & param_3);
        if (param_3 <= uVar12) {
          uVar12 = uVar12 - param_3;
        }
        param_2 = param_2 + -1;
      }
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar12;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar7;
      uVar12 = uVar9 - param_3 * (SUB168(auVar2 * auVar5,8) + uVar12 + 1 +
                                 (ulong)CARRY8(uVar11,uVar9));
      uVar12 = uVar12 + (-(ulong)(uVar11 + uVar9 < uVar12) & param_3);
      if (param_3 <= uVar12) {
        uVar12 = uVar12 - param_3;
      }
      return uVar12 >> (uVar10 & 0x3f);
    }
    if ((param_2 < 0x1c) || (0x3fffffffffffffff < param_3)) {
      __gmpn_mod_1s_2p_cps(auStack_38);
      uVar12 = __gmpn_mod_1s_2p(param_1,param_2,param_3 << (local_30 & 0x3f),auStack_38);
    }
    else {
      __gmpn_mod_1s_4p_cps(auStack_38,param_3);
      uVar12 = __gmpn_mod_1s_4p(param_1,param_2,param_3 << (local_30 & 0x3f),auStack_38);
    }
  }
  return uVar12;
}

