// 功能：功能未能确认；检查 uVar5 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00131548
// address: 0x131548
// body: available
// range: 0x131548-0x13161b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00131548(undefined1 param_1 [16])

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = param_1._0_4_;
  uVar4 = 0;
  uVar1 = param_1._4_4_ & 0x7fffffff;
  if (((uVar1 < 0x7ff00000) && (uVar4 = 1, uVar1 < 0x43400000)) && (uVar4 = 0, 0x3fffffff < uVar1))
  {
    iVar2 = (int)uVar1 >> 0x14;
    iVar3 = iVar2 + -0x3ff;
    if (iVar3 == 0x34) {
      uVar4 = 1;
      if ((uVar5 & 1) != 0) {
        uVar4 = 0xffffffff;
      }
      return uVar4;
    }
    if (iVar3 < 0x15) {
      if (uVar5 != 0) {
        return 0;
      }
      if (iVar3 == 0x14) {
        uVar4 = 1;
        if ((param_1._4_4_ & 1) != 0) {
          uVar4 = 0xffffffff;
        }
        return uVar4;
      }
      uVar4 = 0;
      if (uVar1 << (ulong)(iVar2 - 0x3f3U & 0x1f) == 0) {
        uVar4 = 1;
        if (uVar1 << (ulong)(iVar2 - 0x3f4U & 0x1f) != 0) {
          uVar4 = 0xffffffff;
        }
        return uVar4;
      }
    }
    else {
      uVar4 = 0;
      if ((uVar5 << (ulong)(iVar2 - 0x413U & 0x1f) == 0) &&
         (uVar4 = 1, uVar5 << (ulong)(iVar2 - 0x414U & 0x1f) != 0)) {
        uVar4 = 0xffffffff;
      }
    }
  }
  return uVar4;
}

