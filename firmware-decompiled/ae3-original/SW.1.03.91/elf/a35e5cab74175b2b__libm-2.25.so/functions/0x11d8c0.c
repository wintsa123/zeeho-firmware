// 功能：功能未能确认；可见调用方 scalblnl。
// rea decompile_all
// name: FUN_0011d8c0
// address: 0x11d8c0
// body: available
// range: 0x11d8c0-0x11da1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61868c4f03bf65139e0356f357beeb55463a9448a615aeaeff492ac154b8c042
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0011d8c0(undefined1 param_1 [16],long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  lVar4 = param_1._0_8_;
  uVar3 = param_1._8_8_ >> 0x30 & 0x7fff;
  if (uVar3 == 0) {
    if ((param_1._8_8_ & 0x7fffffffffffffff) == 0 && lVar4 == 0) {
      return param_1;
    }
    param_1 = FUN_00155e20(lVar4,0);
    uVar3 = (param_1._8_8_ >> 0x30 & 0x7fff) - 0x72;
  }
  else if (uVar3 == 0x7fff) {
    auVar5 = FUN_00154488(lVar4,lVar4);
    return auVar5;
  }
  if (-0xc351 < param_2) {
    if ((50000 < param_2) || (param_2 = param_2 + uVar3, 0x7ffe < param_2)) {
      puVar2 = (undefined8 *)&DAT_001599d0;
      puVar1 = (undefined8 *)&UNK_00166930;
      goto LAB_0011d9ac;
    }
    if (0 < param_2) {
      auVar5._8_8_ = param_1._8_8_ & 0x8000ffffffffffff | param_2 << 0x30;
      auVar5._0_8_ = param_1._0_8_;
      return auVar5;
    }
    if (-0x72 < param_2) {
      auVar5 = FUN_00155e20(param_1._0_8_,0);
      return auVar5;
    }
  }
  puVar2 = (undefined8 *)&DAT_00159970;
  puVar1 = (undefined8 *)&DAT_00166920;
LAB_0011d9ac:
  if (-1 < (long)param_1._8_8_) {
    puVar1 = puVar2;
  }
  auVar5 = FUN_00155e20(*puVar1,*puVar2);
  return auVar5;
}

