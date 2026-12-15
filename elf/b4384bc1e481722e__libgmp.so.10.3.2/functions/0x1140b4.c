// 功能：功能未能确认；检查 param_3 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: __gmpz_congruent_2exp_p
// address: 0x1140b4
// body: available
// range: 0x1140b4-0x114233 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool __gmpz_congruent_2exp_p(long param_1,long param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  
  uVar7 = (ulong)(int)*(uint *)(param_1 + 4);
  uVar6 = (ulong)(int)*(uint *)(param_2 + 4);
  uVar8 = -uVar7;
  if (-1 < (long)uVar7) {
    uVar8 = uVar7;
  }
  uVar7 = -uVar6;
  if (-1 < (long)uVar6) {
    uVar7 = uVar6;
  }
  lVar9 = param_1;
  lVar5 = param_2;
  uVar6 = uVar7;
  if ((long)uVar8 < (long)uVar7) {
    lVar9 = param_2;
    lVar5 = param_1;
    uVar6 = uVar8;
    uVar8 = uVar7;
  }
  uVar7 = param_3 >> 6;
  lVar9 = *(long *)(lVar9 + 8);
  if (uVar6 == 0) {
LAB_0011416c:
    if ((long)uVar8 <= (long)uVar7) {
      return uVar8 == uVar6;
    }
    for (; (long)uVar6 < (long)uVar7; uVar6 = uVar6 + 1) {
      if (*(long *)(lVar9 + uVar6 * 8) != 0) goto LAB_00114164;
    }
    uVar3 = *(ulong *)(lVar9 + uVar7 * 8);
LAB_0011414c:
    bVar1 = ((1L << ((uint)param_3 & 0x3f)) - 1U & uVar3) == 0;
  }
  else {
    lVar5 = *(long *)(lVar5 + 8);
    if ((int)(*(uint *)(param_1 + 4) ^ *(uint *)(param_2 + 4)) < 0) {
      lVar4 = 0;
      do {
        lVar10 = *(long *)(lVar9 + lVar4 * 8);
        uVar3 = lVar10 + *(long *)(lVar5 + lVar4 * 8);
        if ((long)uVar7 <= lVar4) goto LAB_0011414c;
        lVar4 = lVar4 + 1;
        if (uVar3 != 0) goto LAB_00114164;
      } while (lVar10 == 0);
      for (; lVar4 < (long)uVar6; lVar4 = lVar4 + 1) {
        uVar3 = *(ulong *)(lVar9 + lVar4 * 8) ^ *(ulong *)(lVar5 + lVar4 * 8) ^ 0xffffffffffffffff;
        if ((long)uVar7 <= lVar4) goto LAB_0011414c;
        if (uVar3 != 0) goto LAB_00114164;
      }
      if ((long)uVar7 <= (long)uVar8) {
        for (; lVar4 < (long)uVar7; lVar4 = lVar4 + 1) {
          if (*(long *)(lVar9 + lVar4 * 8) != -1) goto LAB_00114164;
        }
        if ((param_3 & 0x3f) == 0) {
          return true;
        }
        if (uVar8 != uVar7) {
          uVar3 = *(long *)(lVar9 + uVar7 * 8) + 1;
          goto LAB_0011414c;
        }
      }
    }
    else {
      uVar3 = uVar6;
      if ((long)uVar7 < (long)uVar6) {
        uVar3 = uVar7;
      }
      do {
        uVar2 = uVar3 - 1;
        if (uVar3 == 0) {
          if ((long)uVar6 <= (long)uVar7) goto LAB_0011416c;
          uVar3 = *(long *)(lVar9 + uVar7 * 8) - *(long *)(lVar5 + uVar7 * 8);
          goto LAB_0011414c;
        }
        uVar3 = uVar2;
      } while (*(long *)(lVar9 + uVar2 * 8) == *(long *)(lVar5 + uVar2 * 8));
    }
LAB_00114164:
    bVar1 = false;
  }
  return bVar1;
}

