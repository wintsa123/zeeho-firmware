// 功能：功能未能确认；检查 uVar7 与掩码 0x1ffffffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001574b8
// address: 0x1574b8
// body: available
// range: 0x1574b8-0x1575f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_001574b8(undefined1 param_1 [16])

{
  undefined8 uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar8 = param_1._8_8_;
  uVar7 = param_1._0_8_;
  uVar1 = fpcr;
  uVar4 = uVar8 >> 0x30 & 0x7fff;
  uVar2 = uVar8 & 0xffffffffffff;
  if (uVar4 < 0x3fff) {
    if (uVar4 != 0) {
      FUN_00157ed8(0x10);
      return 0;
    }
    uVar4 = 0;
    if (uVar2 == 0 && uVar7 == 0) {
      return 0;
    }
    uVar1 = 0x10;
  }
  else if (uVar4 < 0x403e) {
    iVar3 = (int)uVar4;
    uVar2 = uVar2 | 0x1000000000000;
    if ((long)(0x406f - uVar4) < 0x40) {
      uVar6 = uVar7 << ((ulong)(iVar3 - 0x402f) & 0x3f);
      uVar2 = uVar7 >> ((ulong)(0x406f - iVar3) & 0x3f) | uVar2 << ((ulong)(iVar3 - 0x402f) & 0x3f);
    }
    else {
      uVar6 = uVar7 | uVar2 << ((ulong)(iVar3 - 0x3fef) & 0x3f);
      if (0x406f - uVar4 == 0x40) {
        uVar6 = uVar7;
      }
      uVar2 = uVar2 >> ((ulong)(0x402f - iVar3) & 0x3f);
    }
    uVar4 = -uVar2;
    if (-1 < (long)uVar8) {
      uVar4 = uVar2;
    }
    if (uVar6 == 0) {
      return uVar4;
    }
    uVar1 = 0x10;
  }
  else {
    uVar5 = param_1._12_4_ >> 0x1f;
    if (uVar4 != 0x403e) {
      uVar5 = 0;
    }
    uVar4 = 0x7fffffffffffffff - ((long)uVar8 >> 0x3f);
    if ((uVar5 == 0) || (uVar7 >> 0x31 != 0 || uVar2 != 0)) {
      uVar1 = 1;
    }
    else {
      if ((uVar7 & 0x1ffffffffffff) == 0) {
        return uVar4;
      }
      uVar1 = 0x10;
    }
  }
  FUN_00157ed8(uVar1);
  return uVar4;
}

