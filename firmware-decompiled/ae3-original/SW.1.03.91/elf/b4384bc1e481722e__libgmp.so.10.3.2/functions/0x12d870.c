// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: __gmpn_get_d
// address: 0x12d870
// body: available
// range: 0x12d870-0x12d937 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] __gmpn_get_d(long param_1,long param_2,ulong param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  
  if (param_2 == 0) {
    uVar5 = 0;
    goto LAB_0012d91c;
  }
  if (0x7fffffffffffffffU - param_4 < (ulong)(param_2 * 0x40)) {
LAB_0012d920:
    uVar3 = 0;
    uVar5 = 0;
    lVar4 = 0x400;
  }
  else {
    param_1 = param_1 + param_2 * 8;
    lVar2 = *(long *)(param_1 + -8);
    uVar5 = LZCOUNT(lVar2);
    lVar4 = (param_2 * 0x40 + param_4) - (uVar5 + 1);
    uVar1 = 0x40 - (int)uVar5;
    uVar3 = lVar2 << (uVar5 & 0x3f);
    if ((int)uVar1 < 0x35 && 1 < param_2) {
      uVar3 = uVar3 | *(ulong *)(param_1 + -0x10) >> ((ulong)uVar1 & 0x3f);
    }
    uVar5 = uVar3 >> 0x2b;
    uVar3 = uVar3 >> 0xb;
    if (0x3ff < lVar4) goto LAB_0012d920;
    if (lVar4 < -0x3fe) {
      uVar5 = 0;
      if (lVar4 < -0x432) goto LAB_0012d91c;
      uVar3 = uVar3 >> ((ulong)(-(int)lVar4 - 0x3fe) & 0x3f);
      lVar4 = -0x3ff;
      uVar5 = uVar3 >> 0x20;
    }
  }
  uVar5 = (uVar5 & 0xfffff) << 0x20 | uVar3 & 0xffffffff |
          ((ulong)((int)lVar4 + 0x3ff) & 0x7ff) << 0x34 | param_3 & 0x8000000000000000;
LAB_0012d91c:
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar5;
  return auVar6;
}

